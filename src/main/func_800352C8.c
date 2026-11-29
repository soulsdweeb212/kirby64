#include "common.h"

typedef union {
    struct {
        u8 bank;
        u8 page;
    } inode_t;
    u16 ipage;
} InodeUnit;

typedef struct {
    InodeUnit inode_page[128];
} Inode;

typedef struct {
    u8 pad0[0x60];
    s32 inode_start_page;
} Pfs;

s32 func_800352C8(Pfs *pfs, Inode *inode, u8 initial_page, u8 bank, InodeUnit *final_page) {
    InodeUnit next_page;
    InodeUnit old_page;

    next_page.ipage = (u16)((bank << 8) + initial_page);
    do {
        old_page = next_page;
        next_page = inode->inode_page[next_page.inode_t.page];
        inode->inode_page[old_page.inode_t.page].ipage = 3;
    } while (next_page.ipage >= pfs->inode_start_page && next_page.inode_t.bank == bank);
    *final_page = next_page;
    return 0;
}
