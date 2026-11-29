#include "common.h"

typedef struct {
    u8 p0[0xC]; s32 w0c; s32 w10; u8 p14[0x14]; s32 w28; u8 p2c[8]; s32 w34; s32 w38; s32 w3c; s32 w40;
    f32 f44; s32 w48; f32 f4c; s32 w50; s32 w54; s16 h58, h5a, h5c, h5e, h60, h62, h64, h66, h68;
    u8 p6a[4]; s16 h6e; s32 w70, w74, w78, w7c, w80, w84;
} O;
extern s32 func_8001E3D4(s32, s32, s32, s32, s32);

void func_80029D10(O *arg0, s32 (*arg1)(void *), s32 arg2) {
    arg0->w0c = func_8001E3D4(0, 0, arg2, 1, 0x20);
    arg0->w10 = func_8001E3D4(0, 0, arg2, 1, 0x20);
    arg0->w28 = arg1(&arg0->p2c);
    arg0->w34 = 0;
    arg0->w38 = 1;
    arg0->w3c = 0;
    arg0->w40 = func_8001E3D4(0, 0, arg2, 1, 0x20);
    arg0->w50 = 1;
    arg0->w48 = 0;
    arg0->f4c = 0.0f;
    arg0->f44 = 1.0f;
    arg0->w54 = func_8001E3D4(0, 0, arg2, 1, 0x50);
    arg0->w78 = 1;
    arg0->w84 = 0;
    arg0->h5a = 1;
    arg0->h68 = 1;
    arg0->h6e = 1;
    arg0->h5c = 1;
    arg0->h5e = 1;
    arg0->h60 = 0;
    arg0->h62 = 0;
    arg0->h66 = 1;
    arg0->h64 = 0;
    arg0->w70 = 0;
    arg0->w74 = 0;
    arg0->h58 = 0;
    arg0->w7c = 0;
    arg0->w80 = 0;
}
