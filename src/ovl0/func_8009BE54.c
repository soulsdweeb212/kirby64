#include "common.h"

typedef struct { u8 p0[2]; u16 f2; u8 p4[2]; u16 f6; u8 p8[2]; u16 fA; f32 fC; f32 f10; f32 f14; f32 f18; f32 f1C; u8 p20[0xC]; f32 f2C; u8 p30[0xC]; u8 f3C; } E;
typedef struct { u8 p[0x16]; u16 f16; } T;
extern s32 D_800D6A38[];
extern E **D_800D6A78[];
extern T **D_800D6A98[];
s32 func_8009BA74(s32, s32, u16, u16, void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
void D_8009C4E0(s32, s32, s32);

s32 func_8009BE54(s32 a0, s32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7) {
    s32 r;
    E *e;
    s32 pad;
    if ((a0 & 7) >= 8) {
        return 0;
    }
    if (a1 >= D_800D6A38[a0 & 7]) {
        return 0;
    }
    e = D_800D6A78[a0 & 7][a1];
    r = func_8009BA74(0, a0, e->fA, e->f2, &e->f3C, e->f6, a2, a3, a4, a5, a6, a7, e->f2C, e->fC, e->f10, D_800D6A98[a0 & 7][e->f2]->f16, 0);
    if (r != 0) {
        D_8009C4E0(r, 0, a0 >> 3);
    }
    return r;
}
