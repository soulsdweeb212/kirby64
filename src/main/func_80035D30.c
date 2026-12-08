#include "common.h"

typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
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
void func_8002F460(void);
void func_8002F4A4(void);
s32 func_80031554(PackId *, u16 *, u16 *);
s32 func_80031650(Pfs *, PackId *, PackId *);
s32 func_800319A0(Pfs *, PackId *);
void func_80034D00(void *, void *, s32);
s32 func_80035CA0(Pfs *, u8);
s32 func_80035F20(void *, s32);
s32 func_80036150(Pfs *);
s32 func_80037320(void *, s32, u16, u8 *);
s32 func_80035D30(void *queue, Pfs *pfs, s32 channel)
{
    s32 ret;
    u16 sum, isum;
    u8 temp[32];
    PackId *id;
    PackId newid;

    func_8002F460();
    ret = func_80035F20(queue, channel);
    func_8002F4A4();
    if (ret != 0) {
        return ret;
    }
    pfs->queue = queue;
    pfs->channel = channel;
    pfs->status = 0;
    if ((ret = func_80035CA0(pfs, 0)) != 0) {
        return ret;
    }
    if ((ret = func_80037320(pfs->queue, pfs->channel, 1, temp)) != 0) {
        return ret;
    }
    func_80031554((PackId *)temp, &sum, &isum);
    id = (PackId *)temp;
    if (id->checksum != sum || id->inverted_checksum != isum) {
        if ((ret = func_800319A0(pfs, id)) != 0) {
            pfs->status |= 4;
            return ret;
        }
    }
    if (!(id->deviceid & 1)) {
        if ((ret = func_80031650(pfs, id, &newid)) != 0) {
            if (ret == 10) {
                pfs->status |= 4;
            }
            return ret;
        }
        id = &newid;
        if (!(id->deviceid & 1)) {
            return 11;
        }
    }
    func_80034D00(id, pfs->id, 32);
    pfs->version = id->version;
    pfs->banks = id->banks;
    pfs->inode_start_page = pfs->banks * 2 + 3;
    pfs->dir_size = 16;
    pfs->inode_table = 8;
    pfs->minode_table = pfs->banks * 8 + 8;
    pfs->dir_table = pfs->minode_table + pfs->banks * 8;
    if ((ret = func_80037320(pfs->queue, pfs->channel, 7, pfs->label)) != 0) {
        return ret;
    }
    ret = func_80036150(pfs);
    pfs->status |= 1;
    return ret;
}
