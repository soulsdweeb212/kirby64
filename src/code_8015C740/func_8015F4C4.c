#include "common.h"

extern f32 func_801619E0(s32);
extern f32 D_800E25D0[];
extern s32 D_8018E030[];
extern s32 D_8018E050[];

s32 func_8015F4C4(s32 arg0, s32 arg1) {
    f32 d;

    if (D_800E25D0[D_8018E030[arg0]] < func_801619E0(arg1)) {
        d = -(D_800E25D0[D_8018E030[arg0]] - func_801619E0(arg1));
    } else {
        d = D_800E25D0[D_8018E030[arg0]] - func_801619E0(arg1);
    }
    if (d < 100.0f) {
        return 2;
    }
    if (D_800E25D0[D_8018E030[arg0]] < D_800E25D0[D_8018E050[arg1]]) {
        return 1;
    }
    return 0;
}
