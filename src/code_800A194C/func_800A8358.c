#include "common.h"

typedef struct Blk { struct Blk *prev; struct Blk *next; u32 size; s32 used; } Blk;
extern Blk *D_800D7BD0[];
extern Blk *D_800D7BBC;

void *func_800A8358(u32 sz) {
    s32 k = sz & 3;
    Blk *b;
    u32 n;
    b = *(Blk **)((u8 *)D_800D7BD0 + (k << 2));
    sz = ((sz - k) + 0xC) & ~0xF;
    n = sz + sizeof(Blk);
loop:
    if (b->used != 0) goto next;
    if (b->size < n) goto next;
    goto found;
next:
    b = b->next;
    goto loop;
found:
    n = (u32)b + sz;
    n += sizeof(Blk);
    ((Blk *)n)->prev = b;
    ((Blk *)n)->next = b->next;
    ((Blk *)n)->size = b->size - sz - 0x10;
    ((Blk *)n)->used = 0;
    b->next = (Blk *)n;
    ((Blk *)n)->next->prev = (Blk *)n;
    D_800D7BD0[k] = ((Blk *)n)->next->prev;
    D_800D7BBC = b;
    b->size = sz;
    b->used = 1;
    return b + 1;
}
