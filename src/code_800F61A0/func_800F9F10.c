#include "common.h"

s32 func_800F9974(s32 *, f32 *, f32);
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];

s32 func_800F98EC(s32 arg0, f32 arg1);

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
