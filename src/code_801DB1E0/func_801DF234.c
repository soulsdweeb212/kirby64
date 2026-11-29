#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 sqrtf(f32);

f32 func_801DF234(void) {
    volatile s32 pad[2];
    f32 dx = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    f32 dy = (D_800E2790[0] + 20.0f) - (D_800E2790[*D_8004A7C4] + 40.0f);
    f32 dz = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    f32 d = dx * dx + dy * dy + dz * dz;
    f32 r;
    if (sqrtf(d) < 0.0f) {
        r = -sqrtf(d);
    } else {
        r = sqrtf(d);
    }
    return r;
}
