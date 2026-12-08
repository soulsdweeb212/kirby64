#include "common.h"

extern s32 D_8018E030[];
extern s32 D_8018E1E8[];
extern s32 *D_800DFBD0[];
typedef struct { s32 a[4]; } V4;
extern V4 D_80185FB0;
extern f32 D_80186950[];
extern f32 D_800EA6E0[];

s32 func_80160A78(s32 a0);

f32 func_80161298(s32 a0, s32 a1) {
    return D_80186950[a0] * 0.5f + D_80186950[a1] * 0.5f;
}

