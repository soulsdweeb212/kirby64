#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_801F1D60;
f32 sqrtf(f32);
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern s32 D_801F4D68[];

s32 func_801F1D60(Vec3f_801F1D60 pos, s32 count, f32 radius) {
    s32 i;
    f32 dz, dx;

    for (i = 0; i < count; i++) {
        dz = pos.z - D_800E2950[D_801F4D68[i]];
        dx = pos.x - D_800E25D0[D_801F4D68[i]];
        if (sqrtf(dz * dz + dx * dx) < radius) {
            return 1;
        }
    }
    return 0;
}
