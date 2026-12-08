#include "common.h"

extern s32 D_800D6B24;
extern u8 D_800D6B28;
extern u8 D_800D6B29;
extern u8 D_800D6B2A;
extern s32 D_800D6B34;
extern s32 D_800D6B38;
extern s32 D_800D6B3C;
extern s32 D_800D6B40;

void func_800A5404(u8 *a, u8 *c) {
    u8 t;
    t = c[0]; a[4] = t; a[0] = t;
    t = c[1]; a[5] = t; a[1] = t;
    t = c[2]; a[6] = t; a[2] = t;
    t = c[3]; a[0xC] = t; a[8] = t;
    t = c[4]; a[0xD] = t; a[9] = t;
    t = c[5]; a[0xE] = t; a[0xA] = t;
    a[0x10] = c[6];
    a[0x11] = c[7];
    a[0x12] = c[8];
}



extern void *D_800D79B0[];
extern void func_80010988(void *);

