#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

void func_801DC094_ovl11(void) {
    f32 *temp_v0;
    f32 *temp_a1;
    f32 *temp_a2;

    temp_v0 = (f32 *) D_800DFBD0[*D_8004A7C4][2];
    temp_a1 = (f32 *) D_800DFBD0[*D_8004A7C4][3];
    temp_a2 = (f32 *) D_800DFBD0[*D_8004A7C4][4];
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800D7098[0]] + 100.0f;
    temp_v0[7] = D_800E25D0[D_800D7098[7]];
    temp_v0[9] = D_800E2950[D_800D7098[7]];
    temp_a1[7] = D_800E25D0[D_800D7098[8]];
    temp_a1[9] = D_800E2950[D_800D7098[8]];
    temp_a2[7] = D_800E25D0[D_800D7098[9]];
    temp_a2[9] = D_800E2950[D_800D7098[9]];
}
