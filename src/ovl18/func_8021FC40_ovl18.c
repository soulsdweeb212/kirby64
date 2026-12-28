#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern f32 D_800D70D8;
extern u8 *D_800E1B50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];

void func_8021FC40_ovl18(void) {
    s32 var_a0;
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    if (p[0x3D] == 0x17) {
        D_800D7098[2] = 1;
    }
    if (D_800D7098[1] < 0) {
        var_a0 = -D_800D7098[1];
    } else {
        var_a0 = D_800D7098[1];
    }
    if (var_a0 >= 3) {
        D_800D7098[2] = -D_800D7098[2];
    }
    var_a0 = D_800D7098[1] + D_800D7098[2];
    D_800E4550[*D_8004A7C4] = (&D_800D70D8)[6] + (&D_800D70D8)[6] * 0.12f * (f32)var_a0;
    D_800E4710[*D_8004A7C4] = (&D_800D70D8)[7] - (&D_800D70D8)[7] * 0.12f * (f32)var_a0;
    D_800E48D0[*D_8004A7C4] = (&D_800D70D8)[8] + (&D_800D70D8)[8] * 0.12f * (f32)var_a0;
    D_800D7098[1] = var_a0;
}
