#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6F5C[][4];
extern f32 D_80198820;

f32 func_800A52F0(f32, f32);
f32 sqrtf(f32);

s32 func_801A8BAC(void) {
    s32 other;
    f32 dist;
    s32 pad;

    other = D_800E0D50[*D_8004A7C4];
    if (D_800E6F5C[*D_8004A7C4][0] < 50.0f) {
        dist = sqrtf((D_800E25D0[*D_8004A7C4] - D_800E25D0[other]) * (D_800E25D0[*D_8004A7C4] - D_800E25D0[other]) + (D_800E2950[*D_8004A7C4] - D_800E2950[other]) * (D_800E2950[*D_8004A7C4] - D_800E2950[other]));
        D_80198820 = -func_800A52F0(D_800E2790[*D_8004A7C4] - (D_800E2790[other] + 28.0f), dist);
    }
    if (D_800E6F5C[*D_8004A7C4][0] < 26.0f) {
        return 1;
    }
    return 0;
}
