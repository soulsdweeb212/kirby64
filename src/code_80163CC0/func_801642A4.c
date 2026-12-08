#include "common.h"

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


