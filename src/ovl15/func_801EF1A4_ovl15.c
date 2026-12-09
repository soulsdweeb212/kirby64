#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E3050[], D_800E3210[];
void func_801EF1A4_ovl15(s32 arg0) {
    f32 f = arg0;
    f32 hi = 280.0f - f;
    f32 lo;

    if (hi < D_800E25D0[*D_8004A7C4]) {
        D_800E25D0[*D_8004A7C4] = hi;
        D_800E3050[*D_8004A7C4] = -D_800E3050[*D_8004A7C4];
    } else if (D_800E25D0[*D_8004A7C4] < (lo = -280.0f + f)) {
        D_800E25D0[*D_8004A7C4] = lo;
        D_800E3050[*D_8004A7C4] = -D_800E3050[*D_8004A7C4];
    }
    if (hi < D_800E2790[*D_8004A7C4]) {
        D_800E2790[*D_8004A7C4] = hi;
        D_800E3210[*D_8004A7C4] = -D_800E3210[*D_8004A7C4];
    } else if (D_800E2790[*D_8004A7C4] < f) {
        D_800E2790[*D_8004A7C4] = f;
        D_800E3210[*D_8004A7C4] = -D_800E3210[*D_8004A7C4];
    }
}
