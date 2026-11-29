#include "common.h"

/* identical to func_801643E8 (matched), with its names changed by decompdecomp */
typedef struct { s32 a[10]; } T;
typedef struct { char p[0x20]; f32 f20, f24; } P;
extern T D_80185FF8;
extern u8 D_8018E1E0[];
extern u8 D_8018E1E1, D_8018E1E2, D_8018E1E3;
extern s32 D_800D6B88;
typedef struct { u16 a, b, c; char p[0x52]; } E;
extern E D_800ECA20[];
P *func_8015C740(s32, s32);

void func_801642A4(s32 a0, s32 idx, s32 x, s32 y) {
    T t = D_80185FF8;
    P *p = func_8015C740(a0, t.a[idx]);
    p->f20 = x;
    p->f24 = y;
}

u16 func_801769D8(s32 a) {
    switch (a) {
    case 29: return D_800ECA20[D_800D6B88].a;
    case 31: return D_800ECA20[D_800D6B88].b;
    case 30: return D_800ECA20[D_800D6B88].c;
    }
}

s32 func_80164914(s32 a) {
    s32 r = 0;
    if (a != 0 && D_8018E1E0[a] < D_8018E1E0[0]) r = 1;
    if (a != 1 && D_8018E1E0[a] < D_8018E1E1) r++;
    if (a != 2 && D_8018E1E0[a] < D_8018E1E2) r++;
    if (a != 3 && D_8018E1E0[a] < D_8018E1E3) r++;
    return r;
}
