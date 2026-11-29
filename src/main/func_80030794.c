#include "common.h"

typedef union {
    struct { u8 bank; u8 page; } inode_t;
    u16 ipage;
} __OSInodeUnit;
typedef struct { __OSInodeUnit inode_page[128]; } __OSInode;
typedef struct {
    u32 game_code;
    u16 company_code;
    __OSInodeUnit start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} __OSDir;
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
} OSPfs;
s32 func_800306C0(OSPfs *, u8 *, __OSInode *, __OSInodeUnit *);
s32 func_80031CB0(OSPfs *);
s32 func_80035CA0(OSPfs *, u8);
s32 func_800370D0(void *, s32, u16, u8 *, s32);
s32 func_80037320(void *, s32, u16, u8 *);

#define ERRCK(fn) { ret = fn; if (ret != 0) return ret; }

s32 func_80030794(OSPfs *pfs, s32 file_no, u8 flag, int offset, int size_in_bytes, u8 *data_buffer) {
    s32 ret;
    __OSDir dir;
    __OSInode inode;
    __OSInodeUnit cur_page;
    int cur_block;
    int siz_block;
    u8 *buffer;
    u8 bank;
    u16 blockno;

    if (file_no >= pfs->dir_size || file_no < 0) return 5;
    if (size_in_bytes <= 0 || (size_in_bytes % 32) != 0) return 5;
    if (offset < 0 || (offset % 32) != 0) return 5;
    if ((pfs->status & 1) == 0) return 5;
    if (func_80031CB0(pfs) == 2) return 2;
    if (pfs->activebank != 0) {
        ERRCK(func_80035CA0(pfs, 0));
    }
    ERRCK(func_80037320(pfs->queue, pfs->channel, pfs->dir_table + file_no, (u8 *)&dir));
    if (dir.company_code == 0 || dir.game_code == 0) return 5;
    if (dir.start_page.ipage < pfs->inode_start_page || dir.start_page.inode_t.bank >= pfs->banks ||
        dir.start_page.inode_t.page <= 0 || dir.start_page.inode_t.page >= 128) {
        if (dir.start_page.ipage == 1) return 5;
        return 3;
    }
    if (flag == 0 && (dir.status & 2) == 0) return 6;
    bank = 0xFF;
    cur_block = offset / 32;
    cur_page = dir.start_page;
    while (cur_block >= 8) {
        ERRCK(func_800306C0(pfs, &bank, &inode, &cur_page));
        cur_block -= 8;
    }
    siz_block = size_in_bytes / 32;
    buffer = data_buffer;
    while (siz_block > 0) {
        if (cur_block == 8) {
            ERRCK(func_800306C0(pfs, &bank, &inode, &cur_page));
            cur_block = 0;
        }
        if (pfs->activebank != cur_page.inode_t.bank) {
            ERRCK(func_80035CA0(pfs, cur_page.inode_t.bank));
        }
        blockno = cur_page.inode_t.page * 8 + cur_block;
        if (flag == 0) {
            ret = func_80037320(pfs->queue, pfs->channel, blockno, buffer);
        } else {
            ret = func_800370D0(pfs->queue, pfs->channel, blockno, buffer, 0);
        }
        if (ret != 0) return ret;
        buffer += 32;
        cur_block++;
        siz_block--;
    }
    if (flag == 1 && (dir.status & 2) == 0) {
        dir.status |= 2;
        if (pfs->activebank != 0) {
            ERRCK(func_80035CA0(pfs, 0));
        }
        ERRCK(func_800370D0(pfs->queue, pfs->channel, pfs->dir_table + file_no, (u8 *)&dir, 0));
    }
    return 0;
}
