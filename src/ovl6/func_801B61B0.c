#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_801CC088;

s32 func_800A9EA4(s32, u8 *, s32 **);
s32 func_800AFA14();

void func_801B61B0(s32 arg0) {
    s32 off;
    u8 *temp_a1;

    off = *D_8004A7C4 * 4;
    *(s32 *)((u8 *)D_800E9C60 + off) = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    temp_a1 = *(u8 **)((u8 *)D_800E1B50 + off);
    D_800DDFD0[*D_8004A7C4] = 2;
    *(s32 **)(temp_a1 + 0x98) = &D_801CC088;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 4.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E3C90[*D_8004A7C4] = 4.0f;
    func_800A9EA4(0x100C5, temp_a1, &D_8004A7C4);
    func_800AFA14();
}
