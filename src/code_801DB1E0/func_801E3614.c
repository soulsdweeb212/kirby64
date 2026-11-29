#include "common.h"

f32 func_8001870C(f32, f32);
f32 sqrtf(f32);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_801F4A70;
extern f32 D_801F4A74;
extern f32 D_801F4A78;
extern f32 D_801F4A7C;

f32 func_801E3614(s32 arg0) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 d;
    f32 a;
    f32 lim;
    f32 step;

    dx = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    dy = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
    dz = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    if (dy < 0.0f) {
        d = -sqrtf(dy * dy + dz * dz);
    } else {
        d = sqrtf(dy * dy + dz * dz);
    }
    a = func_8001870C(dx, d);
    lim = D_801F4A70;
    while (a > lim) {
        a -= D_801F4A74;
    }
    step = D_801F4A78;
    lim = D_801F4A7C;
    while (a < lim) {
        a += step;
    }
    return a;
}
