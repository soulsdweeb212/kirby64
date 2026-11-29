#include "common.h"

s32 func_800F9974(s32 *, f32 *, f32);
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];

s32 func_800F98EC(s32 arg0, f32 arg1) {
    s32 *p1 = &D_800E5F90[arg0];
    f32 *p2 = &D_800E6BD0[arg0];
    s32 a = *p1;
    f32 b = *p2;
    s32 ret;

    if (!(ret = func_800F9974(&a, &b, arg1))) {
        *p1 = a;
        *p2 = b;
    }
    return ret;
}

f32 func_800F9F10(f32 arg0, s32 arg1) {
    if (arg0 > 1.0f) {
        if (arg1 == 1) {
            arg0 -= 1.0f;
        } else {
            arg0 = 1.0f;
        }
    } else if (arg0 < 0.0f) {
        if (arg1 == 1) {
            arg0 += 1.0f;
        } else {
            arg0 = 0.0f;
        }
    }
    return arg0;
}
