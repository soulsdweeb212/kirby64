#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];

void func_801F9374_ovl8(s32 arg0) {
    s32 *idx = D_8004A7C4;
    f32 temp_fv0;

    D_800E3210[*idx] *= 0.25f;
    D_800E3750[*idx] *= 0.25f;
    temp_fv0 = D_800E3C90[*idx] * 0.25f;
    if (temp_fv0 < 0.0f) {
        D_800E3C90[*idx] = -temp_fv0;
    } else {
        D_800E3C90[*idx] = temp_fv0;
    }
}
