#include "common.h"

typedef struct Blk { struct Blk *prev; struct Blk *next; u32 size; s32 used; } Blk;
extern Blk *D_800D7BD0[];
extern Blk *D_800D7BBC;
extern s32 D_800D7BB4, D_800D7BB8, D_800D7BB0, D_800D7C10;
typedef struct { s32 p0, p4, f8, fC; } Cfg;
extern Cfg D_8004A408;

void *func_800A8358(s32 a0) {
    s32 k = a0 & 3;
    u32 sz = ((a0 - k) + 0xC) & ~0xF;
    Blk *b = D_800D7BD0[k];
    Blk *n;
    Blk *n2;
    while (b->used != 0 || b->size < sz + 0x10) {
        b = b->next;
    }
    n = (Blk *)((u8 *)b + sz);
    n->prev = b;
    n2 = (Blk *)((u8 *)n + 0x10);
    n2->next = b->next;
    n2->used = 0;
    n2->size = b->size - sz - 0x10;
    b->next = n2;
    n2->next->prev = n2;
    D_800D7BD0[k] = n2->next->prev;
    D_800D7BBC = b;
    b->size = sz;
    b->used = 1;
    return (u8 *)b + 0x10;
}

s32 func_800A8310(s32 a0) {
    a0 &= ~0xF;
    D_800D7BB8 -= a0;
    if (D_800D7BB8 < 0) {
        return 0;
    }
    D_800D7BB4 += a0;
    return D_800D7BB4 - a0;
}

void func_800A82C0(void) {
    s32 t = (D_8004A408.fC + 0xFF) & ~0xFF;
    D_800D7BB4 = t;
    D_800D7BB0 = t;
    D_800D7BB8 = D_8004A408.f8 - t;
    D_800D7C10 = 0x80400000;
}

s32 func_800A84F0(s32 a0) {
    s32 r = D_800D7C10;
    D_800D7C10 = r + ((a0 + 0xF) & 0xFFFFF0);
    return r;
}
