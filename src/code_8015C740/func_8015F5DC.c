#include "common.h"

extern s32 D_8018E030[];
extern s32 D_8018E050[];
extern f32 D_800E25D0[];

s32 func_8015F5DC(s32 arg0, s32 arg1) {
    f32 d;
    d = (D_800E25D0[D_8018E030[arg0]] < D_800E25D0[D_8018E050[arg1]])
            ? -(D_800E25D0[D_8018E030[arg0]] - D_800E25D0[D_8018E050[arg1]])
            : (D_800E25D0[D_8018E030[arg0]] - D_800E25D0[D_8018E050[arg1]]);
    if (d < 200.0f) {
        return 2;
    }
    if (D_800E25D0[D_8018E030[arg0]] < D_800E25D0[D_8018E050[arg1]]) {
        return 1;
    }
    return 0;
}
