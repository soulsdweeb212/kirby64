#include "common.h"

typedef struct Sub { u8 p0[0x3A]; s8 f3A; } Sub;
typedef struct V { struct V *next; struct V *owner; u8 p8[0x20]; Sub *sub; u8 p2C[3]; s8 f2F; } V;
extern V *D_80097920;
extern s32 D_8003F33C;
extern s32 D_8003F340;
extern u8 D_800964D0;
extern void *D_80096478[];
void func_80021444(s32, s32, s32, s32, s32, s32);
void func_80023300(void *, s32, s32);

void func_800233F4(V *o, u8 a);

void func_800215F0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_80021444(a0, a1, a2, a3, 0, a4);
}


