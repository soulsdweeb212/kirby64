#include "common.h"

s32 func_800F9974(s32 *, f32 *, f32);
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];

s32 func_800F98EC(s32 arg0, f32 arg1) {
    s32 ret;
    s32 a;
    f32 b;

    a = D_800E5F90[arg0];
    b = D_800E6BD0[arg0];
    ret = func_800F9974(&a, &b, arg1);
    if (ret == 0) {
        D_800E5F90[arg0] = a;
        D_800E6BD0[arg0] = b;
    }
    return ret;
}
