#include "common.h"

typedef struct { s32 a[10]; } T;
typedef struct { char p[0x20]; f32 f20, f24; } P;
extern T D_80185FF8;
extern u8 func_8018DFA0[];
extern s32 D_800D6B88;
typedef struct { u16 a, b, c; char p[0x3A]; } E; /* 0x44*... */
extern u16 D_800ECA20, D_800ECA22, D_800ECA24;
P *func_8015C740(s32);

void func_801642A4(s32 a0, s32 idx, s32 x, s32 y);

void func_80164344(s32 a, s32 n, f32 x, f32 y) {
    s32 yy;
    if (n >= 100) n = 99;
    yy = y;
    func_801642A4(a, n % 10, x + 7.0f, yy);
    func_801642A4(a, n / 10, x, yy);
}

