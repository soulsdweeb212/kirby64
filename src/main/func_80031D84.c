#include "common.h"

typedef union { struct { u8 bank; u8 page; } b; u16 ipage; } InodeUnit;
typedef struct { InodeUnit page[128]; } Inode;
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 pad0C[0x48];
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} Pfs;
extern s32 D_8003FBB0;
extern u8 D_8003FBB4;
extern Inode D_80098D00;
u16 func_800314E0(u8 *, s32);
void func_80034D00(void *, void *, s32);
s32 func_80035CA0(Pfs *, u8);
s32 func_800370D0(void *, s32, u16, u8 *, s32);
s32 func_80037320(void *, s32, u16, u8 *);

s32 func_80031D84(Pfs *pfs, Inode *inode, u8 flag, u8 bank) {
    u8 sum;
    s32 j;
    s32 ret;
    s32 offset;
    u8 *addr;

    if (flag == 0 && bank == D_8003FBB4 && pfs->channel == D_8003FBB0) {
        func_80034D00(&D_80098D00, inode, 256);
        return 0;
    }
    if (pfs->activebank != 0) {
        if ((ret = func_80035CA0(pfs, 0)) != 0) {
            return ret;
        }
    }
    offset = (bank > 0) ? 1 : pfs->inode_start_page;
    if (flag == 1) {
        inode->page[0].b.page = func_800314E0((u8 *)&inode->page[offset], (128 - offset) * 2);
    }
    for (j = 0; j < 8; j++) {
        addr = ((u8 *)inode->page) + j * 32;
        if (flag == 1) {
            ret = func_800370D0(pfs->queue, pfs->channel, pfs->inode_table + bank * 8 + j, addr, 0);
            ret = func_800370D0(pfs->queue, pfs->channel, pfs->minode_table + bank * 8 + j, addr, 0);
        } else {
            ret = func_80037320(pfs->queue, pfs->channel, pfs->inode_table + bank * 8 + j, addr);
        }
        if (ret != 0) {
            return ret;
        }
    }
    if (flag == 0) {
        sum = func_800314E0((u8 *)&inode->page[offset], (128 - offset) * 2);
        if (sum != inode->page[0].b.page) {
            for (j = 0; j < 8; j++) {
                addr = ((u8 *)inode->page) + j * 32;
                ret = func_80037320(pfs->queue, pfs->channel, pfs->minode_table + bank * 8 + j, addr);
            }
            sum = func_800314E0((u8 *)&inode->page[offset], (128 - offset) * 2);
            if (sum != inode->page[0].b.page) {
                return 3;
            }
            for (j = 0; j < 8; j++) {
                addr = ((u8 *)inode->page) + j * 32;
                ret = func_800370D0(pfs->queue, pfs->channel, pfs->inode_table + bank * 8 + j, addr, 0);
            }
        }
    }
    D_8003FBB4 = bank;
    func_80034D00(inode, &D_80098D00, 256);
    D_8003FBB0 = pfs->channel;
    return 0;
}
