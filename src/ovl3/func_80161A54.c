#include "common.h"

f32 func_801619E0(s32);
extern f32 D_800E25D0[];
extern s32 D_8018E030[];

#define ABSDIFF(a, b) (((a) < (b)) ? -((a) - (b)) : ((a) - (b)))

s32 func_80161A54(s32 arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (ABSDIFF(D_800E25D0[D_8018E030[i]], func_801619E0(arg0)) < 100.0f) {
            return i;
        }
    }
    return 0xFF;
}
