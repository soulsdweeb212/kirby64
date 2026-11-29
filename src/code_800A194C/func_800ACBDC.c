#include "common.h"

typedef struct { u32 w0, w1; } Gw;
typedef struct { u8 b0, b1, b2, b3; u16 h4, h6; s32 w8, wC; } In;
typedef struct { s32 a, b, c, d; s16 e, f, g, h; } O1;
typedef struct { s32 a, b; s16 c, d, e, f; s32 g, h; } O2;
typedef struct { s16 a, b, c, d, e, f, g, h, i, j; u8 k, l, m, n; } O3;
extern Gw *D_8004A3D0;
extern u8 D_800D4E60[];
extern void *D_8004A7C4;
extern void func_800ACB7C(s32);

s32 func_800ACE1C(u8 arg0, u32 arg1) {
    Gw *p;
    if (arg0 == 2) {
        p = D_8004A3D0++;
        p->w0 = 0xE3001001;
        p->w1 = 0x8000;
        p = D_8004A3D0++;
        p->w0 = 0x05000017;
        p->w1 = arg1;
        return 1;
    }
    return 0;
}

void func_800ACBDC(void *arg0) {
    if (arg0 == NULL) {
        arg0 = D_8004A7C4;
    }
    while (*(s32 *)((char *)arg0 + 0x4C) != 0) {
        func_800ACB7C(*(s32 *)((char *)arg0 + 0x4C));
    }
}

void func_800AC924(O1 *o) {
    o->f = 0;
    o->d = 0x10000;
    o->a = 0x10000;
    o->c = 0;
    o->b = 0;
    o->g = o->h = 0x400;
    o->e = o->f;
}

void func_800AC8E0(O2 *o, In *i) {
    o->a = 0x30;
    o->c = 0x100;
    o->b = i->wC;
    o->e = 0;
    o->f = 0;
    o->d = (i->b2 - 1) & 0xFF;
    o->g = i->wC;
    o->h = -1;
}

void func_800AC820(O2 *o, In *i) {
    u8 t = D_800D4E60[i->b1];
    s32 v;
    o->a = 0x1033;
    o->b = i->w8;
    v = ~t & (i->h4 + t);
    o->c = 0 >> (4 - i->b1);
    o->d = ((s32)(i->h6 * v) >> (4 - i->b1)) - 1;
    o->f = 0;
    o->e = (0x7FF / (v >> (4 - i->b1))) + 1;
    o->g = i->w8;
    o->h = -1;
}

void func_800AC794(O3 *o, In *i) {
    u8 t = D_800D4E60[i->b1];
    s32 v = ~t & (i->h4 + t);
    o->e = 0;
    o->f = 0x400;
    o->b = 0x400;
    o->a = o->e;
    o->c = i->h4 << 5;
    o->d = 0;
    o->g = i->h6 << 5;
    o->h = 0;
    o->j = 0;
    o->i = v >> (4 - i->b1);
    o->k = i->b0;
    o->m = 0;
    o->n = 0;
    o->l = i->b1;
}
