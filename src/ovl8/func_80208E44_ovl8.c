#include "common.h"
extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern s32 D_800E8AE0[];
void func_80208E44_ovl8(s32 arg0) {
    s32 *idx = D_8004A7C4;

    if (D_800E8AE0[*idx] & 1) {
        D_800E64D0[*idx] *= 0.5f;
        D_800E6690[*idx] *= 0.5f;
        D_800E3210[*idx] *= 0.5f;
        D_800E3750[*idx] *= 0.5f;
    }
}
