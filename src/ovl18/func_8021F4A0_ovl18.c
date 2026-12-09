#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E58;
extern s32 D_800D7098[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];

void func_8021F4A0_ovl18(void) {
    D_800E7B20[*D_8004A7C4] = D_800D6E58;
    D_800E7CE0[*D_8004A7C4] = 0x1E;
    *D_800D7098 = 0;
}
