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
    u32 game_code;
    u16 company_code;
    InodeUnit start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} Dir;
typedef struct {
    Inode inode;
    u8 bank;
    u8 map[256];
} Cache;
typedef struct {
    s32 status;
    s32 queue;
    s32 channel;
    u8 pad0C[0x44];
    s32 dir_size;
    u8 pad54[8];
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} Pfs;

void func_8002E8B0(void *, s32);
s32 func_80031B04(Pfs *);
s32 func_80031CB0(Pfs *);
s32 func_80031D84(Pfs *, Inode *, u8, u8);
s32 func_80035CA0(Pfs *, u8);
s32 func_80036688(Pfs *, Cache *);
s32 func_80036954(Pfs *, InodeUnit, Cache *);
s32 func_800370D0(s32, s32, u16, Dir *, s32);
s32 func_80037320(s32, s32, u16, Dir *);

s32 func_80036150(Pfs *pfs) {
    s32 ret;
    s32 j;
    InodeUnit next_inode;
    Inode tmp_inode;
    Inode inode;
    Dir dir;
    InodeUnit file_pages[16];
    Cache cache;
    s32 fixed;
    s32 offset;
    s32 found;
    s32 startpage;
    u8 bank;
    u8 oldbank;
    u8 page;
    InodeUnit tmp;

    fixed = 0;
    oldbank = 254;
    ret = func_80031CB0(pfs);
    if (ret == 2) {
        ret = func_80031B04(pfs);
    }
    if (ret != 0) {
        return ret;
    }
    if ((ret = func_80036688(pfs, &cache)) != 0) {
        return ret;
    }
    for (j = 0; j < pfs->dir_size; j++) {
        if ((ret = func_80037320(pfs->queue, pfs->channel, pfs->dir_table + j, &dir)) != 0) {
            return ret;
        }
        if (dir.company_code != 0 || dir.game_code != 0) {
            if (dir.company_code == 0 || dir.game_code == 0) {
                offset = -1;
            } else {
                offset = 0;
                found = 0;
                next_inode = dir.start_page;
                bank = 255;
                while (next_inode.ipage >= pfs->inode_start_page && next_inode.inode_t.bank < pfs->banks &&
                       next_inode.inode_t.page > 0 && next_inode.inode_t.page < 128) {
                    if (bank != next_inode.inode_t.bank) {
                        bank = next_inode.inode_t.bank;
                        if (oldbank != bank) {
                            ret = func_80031D84(pfs, &inode, 0, bank);
                            oldbank = bank;
                        }
                        if (ret != 0 && ret != 3) {
                            return ret;
                        }
                    }
                    offset = func_80036954(pfs, next_inode, &cache) - found;
                    if (offset != 0) {
                        break;
                    }
                    found = 1;
                    next_inode = inode.inode_page[next_inode.inode_t.page];
                }
            }
            if (offset != 0 || next_inode.ipage != 1) {
                func_8002E8B0(&dir, sizeof(Dir));
                if (pfs->activebank != 0) {
                    if ((ret = func_80035CA0(pfs, 0)) != 0) {
                        return ret;
                    }
                }
                if ((ret = func_800370D0(pfs->queue, pfs->channel, pfs->dir_table + j, &dir, 0)) != 0) {
                    return ret;
                }
                fixed++;
            }
        }
    }
    for (j = 0; j < pfs->dir_size; j++) {
        if ((ret = func_80037320(pfs->queue, pfs->channel, pfs->dir_table + j, &dir)) != 0) {
            return ret;
        }
        if (dir.company_code != 0 && dir.game_code != 0 && dir.start_page.ipage >= (u16)pfs->inode_start_page) {
            file_pages[j].ipage = dir.start_page.ipage;
        } else {
            file_pages[j].ipage = 0;
        }
    }
    for (bank = 0; bank < pfs->banks; bank++) {
        ret = func_80031D84(pfs, &inode, 0, bank);
        if (ret != 0 && ret != 3) {
            return ret;
        }
        if (bank > 0) {
            startpage = 1;
        } else {
            startpage = pfs->inode_start_page;
        }
        for (j = 0; j < startpage; j++) {
            tmp_inode.inode_page[j].ipage = inode.inode_page[j].ipage;
        }
        for (; j < 128; j++) {
            tmp_inode.inode_page[j].ipage = 3;
        }
        for (j = 0; j < pfs->dir_size; j++) {
            while (file_pages[j].inode_t.bank == bank && file_pages[j].ipage >= (u16)pfs->inode_start_page) {
                page = file_pages[j].inode_t.page;
                tmp = inode.inode_page[page];
                tmp_inode.inode_page[page] = tmp;
                file_pages[j] = tmp;
            }
        }
        if ((ret = func_80031D84(pfs, &tmp_inode, 1, bank)) != 0) {
            return ret;
        }
    }
    if (fixed) {
        pfs->status |= 2;
    } else {
        pfs->status &= ~2;
    }
    return 0;
}
