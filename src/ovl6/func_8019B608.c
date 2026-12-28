#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
f32 func_8001870C(f32, f32);

f32 func_8019B608(s32 arg0) {
    f32 angle;
    f32 ret;

    angle = func_8001870C(D_800E2950[arg0] - D_800E2950[*D_8004A7C4], D_800E25D0[arg0] - D_800E25D0[*D_8004A7C4]) - D_800E17D0[*D_8004A7C4];
    while (3.1415927f < angle) {
        angle -= 6.2831855f;
    }
    while (angle < -3.1415927f) {
        angle += 6.2831855f;
    }
    if (D_800E6A10[*D_8004A7C4] * angle < 0.0f) {
        ret = 1.0f;
    } else {
        ret = -1.0f;
    }
    return ret;
}
