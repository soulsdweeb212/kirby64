#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
f32 func_800F9828(void *, s32);
f32 func_8019B608(s32);
f32 sqrtf(f32);
extern f32 D_8021CEAC;

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

s32 func_801D56D0_ovl8(void) {
    f32 pad1;
    f32 pad2;
    f32 dy;
    f32 dist;
    f32 dx;
    f32 dz;

    dy = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
    if ((dist = func_800F9828((void *)*D_8004A7C4, 0)) == D_8021CEAC) {
        dx = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
        dz = D_800E2950[0] - D_800E2950[*D_8004A7C4];
        dist = sqrtf(dx * dx + dz * dz) * func_8019B608(0);
    }
    return (ABSF(dist) >= ABSF(dy)) ? ((dist >= 0) ? 3 : 2) : ((dy >= 0) ? 0 : 1);
}
