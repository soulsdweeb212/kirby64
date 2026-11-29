#include "common.h"

typedef struct Blk { struct Blk *prev; struct Blk *next; u32 size; u32 used; } Blk;
extern Blk *D_800D7BD0[];
extern char D_800C4640[];
Blk *func_800A8310(u32);
void func_80033A40(void *, void *, s32);

Blk *func_800A840C(u32 a0, s32 a1) {
    Blk *b;
    Blk *e;
    Blk *t;
    if (D_800D7BD0[a1 & 3] != 0) {
        return 0;
    }
    if (a0 < 0x40) {
        return 0;
    }
    b = func_800A8310(a0);
    if (b == 0) {
        return 0;
    }
    D_800D7BD0[a1] = b;
    b->next = b->prev = (Blk *)((u8 *)b + a0 - 0x20);
    b->size = a0 - 0x30;
    b->used = 0;
    b->next->next = b;
    t = b->next;
    t->prev = t->next;
    b->next->size = 0x10;
    b->next->used = 0xFF000000;
    func_80033A40((u8 *)b->next + 0x10, D_800C4640, 0x10);
    return b;
}
