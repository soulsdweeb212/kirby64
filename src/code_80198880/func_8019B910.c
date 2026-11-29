#include "common.h"

typedef struct Holder {
    u8 pad0[0x3C];
    s32 unk3C;
} Holder;

extern s32 *D_8004A7C4;
extern Holder *D_800D799C;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
s32 func_800A4F48(s32, f32 *, f32, f32);

s32 func_8019B730(f32 arg0) {
    s32 ret;
    f32 dz = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    f32 dx = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    f32 dy = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
    ret = 0;
    if (dz * dz + (dx * dx + dy * dy) < arg0) {
        return 1;
    }
    return ret;
}

s32 func_8019B910(void) {
    f32 v[3];
    v[0] = D_800E25D0[*D_8004A7C4];
    v[1] = D_800E2790[*D_8004A7C4];
    v[2] = D_800E2950[*D_8004A7C4];
    if (func_800A4F48(D_800D799C->unk3C, v, 0.1f, 0.1f) == 0) {
        return 1;
    }
    return 0;
}
