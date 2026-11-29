#include "common.h"

typedef union {
    struct { u8 bank; u8 page; } inode_t;
    u16 ipage;
} __OSInodeUnit;
typedef struct { __OSInodeUnit inode_page[128]; } __OSInode;
typedef struct { u8 pad[0x60]; s32 inode_start_page; u8 banks; } OSPfs;
extern s32 func_80031D84(OSPfs *, __OSInode *, u8, u8);

#define ERRCK(fn) { ret = fn; if (ret != 0) return ret; }

s32 func_800306C0(OSPfs *pfs, u8 *bank, __OSInode *inode, __OSInodeUnit *page) {
    s32 ret;
    if (page->inode_t.bank != *bank) {
        *bank = page->inode_t.bank;
        ERRCK(func_80031D84(pfs, inode, 0, *bank));
    }
    *page = inode->inode_page[page->inode_t.page];
    if (page->ipage < pfs->inode_start_page || page->inode_t.bank >= pfs->banks ||
        page->inode_t.page <= 0 || page->inode_t.page >= 128) {
        if (page->ipage == 1) {
            return 5;
        }
        return 3;
    }
    return 0;
}
