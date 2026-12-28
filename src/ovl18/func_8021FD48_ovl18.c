#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern u16 D_800E77A0[];
extern f32 D_800D70E4;
extern f32 D_800D70E8;

void func_8021FD48_ovl18(void) {
    D_800D7098[1]++;
    if (D_800E77A0[*D_8004A7C4] == 0x56) {
        D_800E4010[*D_8004A7C4] = D_800D70E4 - (f32) D_800D7098[1] * 0.20943952f;
        return;
    }
    D_800E41D0[*D_8004A7C4] = (f32) D_800D7098[1] * 0.20943952f + D_800D70E8;
}
