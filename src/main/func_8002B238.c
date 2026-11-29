#include "common.h"

typedef struct Tp { u8 p0[0xD]; u8 bD; } Tp;
typedef struct A { u8 p0[0x20]; Tp *f20; u8 p24[0xC]; u8 f30; u8 f31; u8 p32; u8 f33; u8 p34[2]; u8 f36; } A;
s16 func_8002C9B0(s32);
s32 func_8002D0D0(s32, u8);

s16 func_8002B238(A *a, s32 b) {
    s32 vol;
    s32 p;
    s16 v;

    vol = (a->f36 * a->f33 * a->f30) >> 6;
    v = func_8002C9B0(b);
    p = (func_8002D0D0(b, a->f31) * a->f20->bD * v) >> 14;
    vol = (u32)(vol * p) >> 15;
    return vol;
}
