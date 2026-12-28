#include "common.h"

extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E8E60[];
s32 func_801ACC34(s32, s32);

s32 func_801ACD90(s32 arg0, s32 arg1, f32 *arg2) {
    s32 temp_v0;

    temp_v0 = func_801ACC34(arg0, arg1);
    if (temp_v0 == 0) {
        return 0;
    }
    D_800E8E60[temp_v0] = 1;
    D_800E25D0[temp_v0] += arg2[0];
    D_800E2790[temp_v0] += arg2[1];
    D_800E2950[temp_v0] += arg2[2];
    D_800E2B10[temp_v0] = D_800E25D0[temp_v0];
    D_800E2CD0[temp_v0] = D_800E2790[temp_v0];
    D_800E2E90[temp_v0] = D_800E2950[temp_v0];
    return temp_v0;
}
