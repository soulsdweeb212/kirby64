#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern s32 D_800E8AE0[];

void func_80208EF8_ovl8(s32 arg0) {
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800E64D0[*D_8004A7C4] *= 0.5f;
        D_800E6690[*D_8004A7C4] *= 0.5f;
        D_800E3210[*D_8004A7C4] *= 0.5f;
        D_800E3750[*D_8004A7C4] *= 0.5f;
    } else {
        D_800E64D0[*D_8004A7C4] *= 2.0f;
        D_800E6690[*D_8004A7C4] *= 2.0f;
        D_800E3210[*D_8004A7C4] *= 2.0f;
        D_800E3750[*D_8004A7C4] *= 2.0f;
    }
}
