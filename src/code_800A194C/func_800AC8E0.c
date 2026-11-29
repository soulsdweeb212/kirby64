#include "common.h"

typedef struct { u8 b0, b1, b2, b3; u16 h4, h6; s32 w8, wC; } In;
typedef struct { s32 a, b; s16 c, d, e, f; s32 g, h; } O2;

void func_800AC8E0(O2 *o, In *i) {
    o->a = 0x30;
    o->b = i->wC;
    o->c = 0x100;
    o->d = (u8)(i->b2 - 1);
    o->e = 0;
    o->f = 0;
    o->g = i->wC;
    o->h = -1;
}
