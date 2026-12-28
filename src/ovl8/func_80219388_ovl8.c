#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];

void func_800AFA14(u8 *, s32 **);
extern s32 D_801CCFDC;

void func_80219388_ovl8(s32 arg0) {
    u8 *temp_a0;

    temp_a0 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 6;
    *(s32 **)(temp_a0 + 0x98) = &D_801CCFDC;
    D_800E64D0[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AFA14(temp_a0, &D_8004A7C4);
}
