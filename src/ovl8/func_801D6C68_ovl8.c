#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800EA8A0[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];

f32 sqrtf(f32);

f32 func_801D6C68_ovl8(void) {
    f32 dx;
    f32 dy;
    f32 dz;

    dx = D_800E25D0[0] - D_800EAC20[*D_8004A7C4];
    dy = (D_800E2790[0] + 20.0f) - D_800EA8A0[*D_8004A7C4];
    dz = D_800E2950[0] - D_800EADE0[*D_8004A7C4];
    return sqrtf((dx * dx) + (dy * dy) + (dz * dz));
}
