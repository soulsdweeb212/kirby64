#include "common.h"

typedef struct { u8 b0, b1, b2, b3; u16 h4, h6; s32 w8, wC; } In;
typedef struct { s32 a, b; s16 c, d, e, f; s32 g, h; } O2;
extern u8 D_800D4E60[];

void func_800AC820(O2 *o, In *i) {
    s32 v = (i->h4 + D_800D4E60[i->b1]) & ~D_800D4E60[i->b1];
    o->a = 0x1033;
    o->b = i->w8;
    o->c = 0 >> (4 - i->b1);
    o->d = ((s32)(i->h6 * v) >> (4 - i->b1)) - 1;
    o->e = (0x7FF / (v >> (4 - i->b1))) + 1;
    o->f = 0;
    o->g = i->w8;
    o->h = -1;
}
