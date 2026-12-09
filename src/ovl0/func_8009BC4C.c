#include "common.h"

typedef struct { u8 p0[2]; u16 f2; u8 p4[2]; u16 f6; u8 p8[2]; u16 fA; f32 fC; f32 f10; f32 f14; f32 f18; f32 f1C; u8 p20[0xC]; f32 f2C; u8 p30[0xC]; u8 f3C; } E;
typedef struct { u8 p[0x16]; u16 f16; } T;
extern s32 D_800D6A38[];
extern E **D_800D6A78[];
extern T **D_800D6A98[];
s32 func_8009BA74(s32, s32, u16, u16, void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

s32 func_8009BC4C(s32 a0, s32 a1, s32 a2) {
    s32 k = a1 & 7;
    E *e;
    if (k >= 8) {
        return 0;
    }
    if (a2 >= D_800D6A38[k]) {
        return 0;
    }
    e = D_800D6A78[k][a2];
    return func_8009BA74(a0, a1, e->fA, e->f2, &e->f3C, e->f6, 0.0f, 0.0f, 0.0f, e->f14, e->f18, e->f1C, e->f2C, e->fC, e->f10, D_800D6A98[k][e->f2]->f16, 0);
}
