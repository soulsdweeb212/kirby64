#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];

s32 func_801DB400_ovl15(void) {
    s32 ret = 0;

    if (D_800E3050[*D_8004A7C4] < 0.0f) {
        if (D_800E25D0[*D_8004A7C4] < -260.0f) {
            D_800E25D0[*D_8004A7C4] = -260.0f;
            ret = 1;
        }
    } else if (D_800E25D0[*D_8004A7C4] > 260.0f) {
        D_800E25D0[*D_8004A7C4] = 260.0f;
        ret = 1;
    }
    if (D_800E3210[*D_8004A7C4] < 0.0f) {
        if (D_800E2790[*D_8004A7C4] < 20.0f) {
            D_800E2790[*D_8004A7C4] = 20.0f;
            ret = 1;
        }
    } else if (D_800E2790[*D_8004A7C4] > 260.0f) {
        D_800E2790[*D_8004A7C4] = 260.0f;
        ret = 1;
    }
    return ret;
}
