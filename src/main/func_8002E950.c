#include "common.h"

typedef struct {
    /* 0x00 */ u32 errStatus;
    /* 0x04 */ void *dramAddr;
    /* 0x08 */ void *C2Addr;
    /* 0x0C */ u32 sectorSize;
    /* 0x10 */ u32 C1ErrNum;
    /* 0x14 */ u32 C1ErrSector[4];
} __OSBlockInfo;

typedef struct {
    /* 0x00 */ u32 cmdType;
    /* 0x04 */ u16 transferMode;
    /* 0x06 */ u16 blockNum;
    /* 0x08 */ s32 sectorNum;
    /* 0x0C */ u32 devAddr;
    /* 0x10 */ u32 bmCtlShadow;
    /* 0x14 */ u32 seqCtlShadow;
    /* 0x18 */ __OSBlockInfo block[2];
} __OSTranxInfo;

typedef struct OSPiHandle_s {
    /* 0x00 */ struct OSPiHandle_s *next;
    /* 0x04 */ u8 type;
    /* 0x05 */ u8 latency;
    /* 0x06 */ u8 pageSize;
    /* 0x07 */ u8 relDuration;
    /* 0x08 */ u8 pulse;
    /* 0x09 */ u8 domain;
    /* 0x0C */ u32 baseAddress;
    /* 0x10 */ u32 speed;
    /* 0x14 */ __OSTranxInfo transferInfo;
} OSPiHandle;

extern OSPiHandle *D_8009A1D4;
extern u32 D_8003FBA0;
void func_8002EED0(void);
void func_8002EF84(void);
s32 osEPiRawStartDma(OSPiHandle *pihandle, s32 direction, u32 devAddr, void *dramAddr, u32 size);

#define IO_READ(addr) (*(volatile u32 *)(addr))
#define IO_WRITE(addr, data) (*(volatile u32 *)(addr) = (u32)(data))
#define PI_STATUS_REG 0xA4600010
#define LEO_STATUS 0xA5000508
#define WAIT_ON_IOBUSY(stat) \
    stat = IO_READ(PI_STATUS_REG); \
    while (stat & 3) \
        stat = IO_READ(PI_STATUS_REG);

s32 func_8002E950(void) {
    u32 stat;
    volatile u32 pi_stat;
    u32 bm_stat;
    __OSTranxInfo *info;
    __OSBlockInfo *blockInfo;

    info = &D_8009A1D4->transferInfo;
    blockInfo = &info->block[info->blockNum];
    pi_stat = IO_READ(PI_STATUS_REG);
    if (pi_stat & 1) {
        D_8003FBA0 = D_8003FBA0 & ~0x800;
        blockInfo->errStatus = 29;
        func_8002EF84();
        return 1;
    }
    WAIT_ON_IOBUSY(pi_stat);
    stat = IO_READ(LEO_STATUS);
    if (stat & 0x02000000) {
        WAIT_ON_IOBUSY(pi_stat);
        IO_WRITE(0xA5000510, info->bmCtlShadow | 0x01000000);
        blockInfo->errStatus = 0;
        return 0;
    }
    if (info->cmdType == 2) {
        return 1;
    }
    if (stat & 0x08000000) {
        WAIT_ON_IOBUSY(pi_stat);
        stat = IO_READ(LEO_STATUS);
        blockInfo->errStatus = 22;
        func_8002EF84();
        IO_WRITE(PI_STATUS_REG, 2);
        D_8003FBA0 |= 0x100401;
        return 1;
    }
    if (info->cmdType == 1) {
        if ((stat & 0x40000000) == 0) {
            if ((info->sectorNum + 1) != info->transferMode * 85) {
                blockInfo->errStatus = 24;
                func_8002EED0();
                return 1;
            }
            IO_WRITE(PI_STATUS_REG, 2);
            D_8003FBA0 |= 0x100401;
            blockInfo->errStatus = 0;
            func_8002EF84();
            return 1;
        }
        blockInfo->dramAddr = (void *)((u32)blockInfo->dramAddr + blockInfo->sectorSize);
        info->sectorNum++;
        osEPiRawStartDma(D_8009A1D4, 1, 0x05000400, blockInfo->dramAddr, blockInfo->sectorSize);
        return 1;
    }
    if (info->cmdType == 0) {
        if (info->transferMode == 3) {
            if ((s32)blockInfo->C1ErrNum + 17 < info->sectorNum) {
                blockInfo->errStatus = 0;
                func_8002EED0();
                return 1;
            }
            if ((stat & 0x40000000) == 0) {
                blockInfo->errStatus = 23;
                func_8002EED0();
                return 1;
            }
        } else {
            blockInfo->dramAddr = (void *)((u32)blockInfo->dramAddr + blockInfo->sectorSize);
        }
        bm_stat = IO_READ(0xA5000510);
        if ((bm_stat & 0x00200000 && bm_stat & 0x00400000) || bm_stat & 0x02000000) {
            if (blockInfo->C1ErrNum > 3) {
                if (info->transferMode != 3 || info->sectorNum > 0x52) {
                    blockInfo->errStatus = 23;
                    func_8002EED0();
                    return 1;
                }
            } else {
                int errNum = blockInfo->C1ErrNum;
                blockInfo->C1ErrSector[errNum] = info->sectorNum + 1;
            }
            blockInfo->C1ErrNum++;
        }
        if (stat & 0x10000000) {
            if (info->sectorNum + 1 != 88) {
                blockInfo->errStatus = 24;
                func_8002EED0();
            }
            if (info->transferMode == 2 && info->blockNum == 0) {
                info->blockNum = 1;
                info->sectorNum = -1;
                info->block[1].dramAddr = (void *)((u32)info->block[1].dramAddr - info->block[1].sectorSize);
                blockInfo->errStatus = 22;
            } else {
                IO_WRITE(PI_STATUS_REG, 2);
                D_8003FBA0 |= 0x100401;
                info->cmdType = 2;
                blockInfo->errStatus = 0;
            }
            osEPiRawStartDma(D_8009A1D4, 0, 0x05000000, blockInfo->C2Addr, blockInfo->sectorSize * 4);
            return 1;
        }
        if (info->sectorNum == -1 && info->transferMode == 2 && info->blockNum == 1) {
            __OSBlockInfo *bptr = &info->block[0];
            if (bptr->C1ErrNum == 0) {
                if (((u32 *)bptr->C2Addr)[0] | ((u32 *)bptr->C2Addr)[1] | ((u32 *)bptr->C2Addr)[2] |
                    ((u32 *)bptr->C2Addr)[3]) {
                    bptr->errStatus = 23;
                    func_8002EED0();
                    return 1;
                }
            }
            bptr->errStatus = 0;
            func_8002EF84();
        }
        info->sectorNum++;
        if (stat & 0x40000000) {
            if (info->sectorNum > 0x54) {
                blockInfo->errStatus = 24;
                func_8002EED0();
                return 1;
            }
            osEPiRawStartDma(D_8009A1D4, 0, 0x05000400, blockInfo->dramAddr, blockInfo->sectorSize);
            blockInfo->errStatus = 0;
            return 1;
        }
        if (info->sectorNum <= 0x54) {
            blockInfo->errStatus = 24;
            func_8002EED0();
            return 1;
        }
        return 1;
    }
    blockInfo->errStatus = 4;
    func_8002EED0();
    return 1;
}
