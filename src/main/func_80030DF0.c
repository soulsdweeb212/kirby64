#include "common.h"

typedef union {
    struct { u8 bank; u8 page; } inode_t;
    u16 ipage;
} InodeUnit;
typedef struct { InodeUnit inode_page[128]; } Inode;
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
typedef struct Pfs {
    s32 status;
    void *queue;
    s32 channel;
    u8 pad[0x5C - 0xC];
    s32 dir_table;
    s32 pad60;
    u8 banks;
} Pfs;

s32 func_800320D0(Pfs *, u16, u32, u8 *, u8 *, s32 *);
s32 func_80031270(Pfs *, s32 *);
s32 func_80031D84(Pfs *, Inode *, s32, u8);
s32 func_80031124(Pfs *, Inode *, s32, s32 *, u8, s32 *, s32 *);
void func_80034D00(void *, void *, s32);
s32 func_800370D0(void *, s32, u16, u8 *, s32);

s32 func_80030DF0(Pfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, s32 file_size_in_bytes, s32 *file_no) {
    s32 start_page, decleared, last_page, old_last_page = 0;
    s32 ret = 0;
    s32 file_size_in_pages;
    Inode inode, backup_inode;
    Dir dir;
    u8 bank, old_bank = 0;
    s32 firsttime = 0;
    s32 bytes;
    InodeUnit fpage;

    if (company_code == 0 || game_code == 0) {
        return 5;
    }
    file_size_in_pages = (file_size_in_bytes + 255) / 256;
    if ((ret = func_800320D0(pfs, company_code, game_code, game_name, ext_name, file_no)) != 0 && ret != 5) {
        return ret;
    }
    if (*file_no != -1) {
        return 9;
    }
    ret = func_80031270(pfs, &bytes);
    if (file_size_in_bytes > bytes) {
        return 7;
    }
    if (file_size_in_pages == 0) {
        return 5;
    }
    if ((ret = func_800320D0(pfs, 0, 0, 0, 0, file_no)) != 0 && ret != 5) {
        return ret;
    }
    if (*file_no == -1) {
        return 8;
    }
    for (bank = 0; bank < pfs->banks; bank++) {
        if ((ret = func_80031D84(pfs, &inode, 0, bank)) != 0) {
            return ret;
        }
        if ((ret = func_80031124(pfs, &inode, file_size_in_pages, &start_page, bank, &decleared, &last_page)) != 0) {
            return ret;
        }
        if (start_page != -1) {
            if (firsttime == 0) {
                fpage.inode_t.page = start_page;
                fpage.inode_t.bank = bank;
            } else {
                backup_inode.inode_page[old_last_page].inode_t.bank = bank;
                backup_inode.inode_page[old_last_page].inode_t.page = start_page;
                if ((ret = func_80031D84(pfs, &backup_inode, 1, old_bank)) != 0) {
                    return ret;
                }
            }
            if (file_size_in_pages > decleared) {
                func_80034D00(&inode, &backup_inode, sizeof(Inode));
                old_last_page = last_page;
                old_bank = bank;
                file_size_in_pages -= decleared;
                firsttime++;
            } else {
                file_size_in_pages = 0;
                if ((ret = func_80031D84(pfs, &inode, 1, bank)) != 0) {
                    return ret;
                }
                break;
            }
        }
    }
    if (file_size_in_pages > 0 || start_page == -1) {
        return 3;
    }
    dir.start_page = fpage;
    dir.company_code = company_code;
    dir.game_code = game_code;
    dir.data_sum = 0;
    func_80034D00(game_name, dir.game_name, 16);
    func_80034D00(ext_name, dir.ext_name, 4);
    ret = func_800370D0(pfs->queue, pfs->channel, pfs->dir_table + *file_no, (u8 *)&dir, 0);
    return ret;
}
