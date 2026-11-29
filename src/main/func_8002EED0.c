#include "common.h"

typedef struct {
    u16 cmdType;
    u16 transferMode;
    u32 blockNum;
    s32 sectorNum;
    u32 devAddr;
    u32 bmCtlShadow;
} TranxInfo;
typedef struct {
    u8 pad[0x14];
    TranxInfo transferInfo;
} PiHandle;
extern PiHandle *D_8009A1D4;
extern u32 D_8003FBA0;
void func_8002EF84(void);

#define IO_READ(addr) (*(volatile u32 *)(addr))
#define IO_WRITE(addr, data) (*(volatile u32 *)(addr) = (u32)(data))
#define WAIT_ON_IOBUSY(stat) \
    stat = IO_READ(0xA4600010); \
    while (stat & 3) \
        stat = IO_READ(0xA4600010);

void func_8002EED0(void) {
    TranxInfo *info = &D_8009A1D4->transferInfo;
    u32 pi_stat;

    WAIT_ON_IOBUSY(pi_stat);
    IO_WRITE(0xA5000510, info->bmCtlShadow | 0x10000000);
    WAIT_ON_IOBUSY(pi_stat);
    IO_WRITE(0xA5000510, info->bmCtlShadow);
    func_8002EF84();
    IO_WRITE(0xA4600010, 2);
    D_8003FBA0 |= 0x100401;
}
