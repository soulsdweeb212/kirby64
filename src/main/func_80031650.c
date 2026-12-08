#include "common.h"

typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 pad0C[0x40];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} Pfs;
typedef struct {
    u32 repaired;
    u32 random;
    u64 serial_mid;
    u64 serial_low;
    u16 deviceid;
    u8 banks;
    u8 version;
    u16 checksum;
    u16 inverted_checksum;
} PackId;
s32 func_800314D0(void);
s32 func_80031554(PackId *, u16 *, u16 *);
s32 func_80035CA0(Pfs *, u8);
s32 func_800370D0(void *, s32, u16, u8 *, s32);
s32 func_80037320(void *, s32, u16, u8 *);

s32 func_80031650(Pfs *pfs, PackId *badid, PackId *newid) {
    s32 ret;
    u8 temp[32];
    u8 comp[32];
    u8 mask = 0;
    s32 i = 0;
    s32 j = 0;
    u16 index[4];

    newid->repaired = -1;
    newid->random = func_800314D0();
    newid->serial_mid = badid->serial_mid;
    newid->serial_low = badid->serial_low;
    if (pfs->activebank != 0) {
        if ((ret = func_80035CA0(pfs, 0)) != 0) {
            return ret;
        }
    }
    do {
        if ((ret = func_80035CA0(pfs, j)) != 0) {
            return ret;
        }
        if ((ret = func_80037320(pfs->queue, pfs->channel, 0, temp)) != 0) {
            return ret;
        }
        temp[0] = j | 0x80;
        for (i = 1; i < 32; i++) {
            temp[i] = ~temp[i];
        }
        if ((ret = func_800370D0(pfs->queue, pfs->channel, 0, temp, 0)) != 0) {
            return ret;
        }
        if ((ret = func_80037320(pfs->queue, pfs->channel, 0, comp)) != 0) {
            return ret;
        }
        for (i = 0; i < 32; i++) {
            if (comp[i] != temp[i]) {
                break;
            }
        }
        if (i != 32) {
            break;
        }
        if (j > 0) {
            if ((ret = func_80035CA0(pfs, 0)) != 0) {
                return ret;
            }
            if ((ret = func_80037320(pfs->queue, pfs->channel, 0, temp)) != 0) {
                return ret;
            }
            if (temp[0] != 0x80) {
                break;
            }
        }
        j++;
    } while (j < 62);
    if (pfs->activebank != 0) {
        if ((ret = func_80035CA0(pfs, 0)) != 0) {
            return ret;
        }
    }
    mask = (j > 0) ? 1 : 0;
    newid->deviceid = (badid->deviceid & ~1) | mask;
    newid->banks = j;
    newid->version = badid->version;
    func_80031554(newid, &newid->checksum, &newid->inverted_checksum);
    index[0] = 1;
    index[1] = 3;
    index[2] = 4;
    index[3] = 6;
    for (i = 0; i < 4; i++) {
        if ((ret = func_800370D0(pfs->queue, pfs->channel, index[i], (u8 *)newid, 1)) != 0) {
            return ret;
        }
    }
    if ((ret = func_80037320(pfs->queue, pfs->channel, 1, temp)) != 0) {
        return ret;
    }
    for (i = 0; i < 32; i++) {
        if (temp[i] != ((u8 *)newid)[i]) {
            return 10;
        }
    }
    return 0;
}
