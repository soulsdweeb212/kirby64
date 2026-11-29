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
    s32 status;
    void *queue;
    s32 channel;
    u8 pad0C[0x50];
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} Pfs;

extern s32 func_800320D0(Pfs *, u16, u32, u8 *, u8 *, s32 *);
extern s32 func_80035CA0(Pfs *, u8);
extern s32 func_80037320(void *, s32, u16, u8 *);
extern s32 func_80031D84(Pfs *, Inode *, u8, u8);
extern s32 func_800352C8(Pfs *, Inode *, u8, u8, InodeUnit *);
extern void func_8002E8B0(void *, s32);
extern s32 func_800370D0(void *, s32, u16, u8 *, u8);

s32 func_800350F0(Pfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name) {
    s32 file_no;
    s32 ret;
    Inode inode;
    Dir dir;
    InodeUnit last_page;
    u8 startpage;
    u8 bank;

    if ((company_code == 0) || (game_code == 0)) {
        return 5;
    }
    if ((ret = func_800320D0(pfs, company_code, game_code, game_name, ext_name, &file_no)) != 0) {
        return ret;
    }
    if ((pfs->activebank != 0) && (ret = func_80035CA0(pfs, 0)) != 0) {
        return ret;
    }
    if ((ret = func_80037320(pfs->queue, pfs->channel, (u16)(pfs->dir_table + file_no), (u8 *)&dir)) != 0) {
        return ret;
    }
    startpage = dir.start_page.inode_t.page;
    for (bank = dir.start_page.inode_t.bank; bank < pfs->banks;) {
        if ((ret = func_80031D84(pfs, &inode, 0, bank)) != 0) {
            return ret;
        }
        if ((ret = func_800352C8(pfs, &inode, startpage, bank, &last_page)) != 0) {
            return ret;
        }
        if ((ret = func_80031D84(pfs, &inode, 1, bank)) != 0) {
            return ret;
        }
        if (last_page.ipage == 1) {
            break;
        }
        bank = last_page.inode_t.bank;
        startpage = last_page.inode_t.page;
    }
    if (bank >= pfs->banks) {
        return 3;
    }
    func_8002E8B0((u8 *)&dir, sizeof(Dir));
    ret = func_800370D0(pfs->queue, pfs->channel, (u16)(pfs->dir_table + file_no), (u8 *)&dir, 0);
    return ret;
}
