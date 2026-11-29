#include "common.h"

typedef struct {
    s32 status;
    s32 queue;
    s32 channel;
    u8 pad[0x65 - 0xC];
    u8 activebank;
} Pfs_800319A0;

typedef struct {
    u8 pad[0x1C];
    u16 checksum;
    u16 invChecksum;
} PackId_800319A0;

s32 func_80035CA0(Pfs_800319A0 *, s32);
s32 func_80037320(s32, s32, u16, PackId_800319A0 *);
s32 func_800370D0(s32, s32, u16, PackId_800319A0 *, s32);
void func_80031554(PackId_800319A0 *, u16 *, u16 *);

s32 func_800319A0(Pfs_800319A0 *pfs, PackId_800319A0 *id) {
    u16 index[4];
    s32 ret;
    u16 sum, isum;
    s32 i, j;

    if (pfs->activebank != 0) {
        ret = func_80035CA0(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    index[0] = 1;
    index[1] = 3;
    index[2] = 4;
    index[3] = 6;
    for (i = 1; i < 4; i++) {
        ret = func_80037320(pfs->queue, pfs->channel, index[i], id);
        if (ret != 0) {
            return ret;
        }
        func_80031554(id, &sum, &isum);
        if (id->checksum == sum && id->invChecksum == isum) {
            break;
        }
    }
    if (i == 4) {
        return 10;
    }
    for (j = 0; j < 4; j++) {
        if (j != i) {
            ret = func_800370D0(pfs->queue, pfs->channel, index[j], id, 1);
            if (ret != 0) {
                return ret;
            }
        }
    }
    return 0;
}
