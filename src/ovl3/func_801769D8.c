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

void func_801642A4(s32 a0, s32 idx, s32 x, s32 y);

u16 func_801769D8(s32 a) {
    switch (a) {
    case 29: return D_800ECA20[D_800D6B88].a;
    case 31: return D_800ECA20[D_800D6B88].b;
    case 30: return D_800ECA20[D_800D6B88].c;
    }
}

