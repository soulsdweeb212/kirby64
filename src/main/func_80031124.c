#include "common.h"

typedef union {
    struct { u8 bank; u8 page; } inode_t;
    u16 ipage;
} InodeUnit;
typedef struct { InodeUnit inode_page[128]; } Inode;
typedef struct Pfs { u8 pad[0x60]; s32 inode_start_page; } Pfs;

s32 func_80031124(Pfs *pfs, Inode *inode, s32 file_size_in_pages, s32 *first_page, u8 bank, s32 *decleared, s32 *last_page) {
    s32 j;
    s32 spage, old_page;
    s32 ret = 0;
    s32 offset;

    if (bank > 0) {
        offset = 1;
    } else {
        offset = pfs->inode_start_page;
    }
    for (j = offset; j < 128; j++) {
        if (inode->inode_page[j].ipage == 3) {
            break;
        }
    }
    if (j == 128) {
        *first_page = -1;
        return ret;
    }
    spage = j;
    *decleared = 1;
    old_page = j;
    j++;
    while (file_size_in_pages > *decleared && j < 128) {
        if (inode->inode_page[j].ipage == 3) {
            inode->inode_page[old_page].inode_t.bank = bank;
            inode->inode_page[old_page].inode_t.page = j;
            old_page = j;
            (*decleared)++;
        }
        j++;
    }
    *first_page = spage;
    if (j == 128 && file_size_in_pages > *decleared) {
        *last_page = old_page;
    } else {
        inode->inode_page[old_page].ipage = 1;
        *last_page = 0;
    }
    return ret;
}
