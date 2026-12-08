#include "common.h"

extern s32 D_800D6B24;
extern u8 D_800D6B28;
extern u8 D_800D6B29;
extern u8 D_800D6B2A;
extern s32 D_800D6B34;
extern s32 D_800D6B38;
extern s32 D_800D6B3C;
extern s32 D_800D6B40;

void func_800A5404(u8 *a, u8 *c);

void func_800A5744(u8 arg0, u8 arg1, u8 arg2) {
    D_800D6B24 = 0;
    D_800D6B34 = 0xA;
    D_800D6B38 = 0xA;
    D_800D6B3C = 0x136;
    D_800D6B40 = 0xE6;
    D_800D6B28 = arg0;
    D_800D6B29 = arg1;
    D_800D6B2A = arg2;
}


extern void *D_800D79B0[];
extern void func_80010988(void *);

