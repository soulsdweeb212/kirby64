#include "common.h"

extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

s32 func_801AE7E0(s32 arg0);

s32 func_801AE8AC(s32 arg0, f32 *arg1) {
    s32 idx;

    idx = func_801AE7E0(arg0);
    if (idx == -1) {
        return -1;
    }
    D_800E25D0[idx] += arg1[0];
    D_800E2790[idx] += arg1[1];
    D_800E2950[idx] += arg1[2];
    return idx;
}
