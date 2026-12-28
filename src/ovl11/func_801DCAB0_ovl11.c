#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern f32 D_800E2790[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];

u8 func_801DCAB0_ovl11(void) {
    D_800E98E0[*D_8004A7C4] = 0;
    if ((D_800E2790[*D_8004A7C4] - 40.0f) <= D_800E2790[D_800D7098[0]]) {
        D_800E98E0[*D_8004A7C4] = 1;
        D_800E6A10[*D_8004A7C4] = D_800E6A10[D_800D7098[7]];
        D_800E64D0[*D_8004A7C4] = 0.0f;
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.5f;
        D_800E6850[*D_8004A7C4] = 5.0f;
        D_800D7098[2] = 0;
        D_800D7098[4] = 1;
    }
    return D_800E98E0[*D_8004A7C4];
}
