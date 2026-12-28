#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8AE0[];

extern f32 D_801CE6A4;
extern f32 D_801CE6A8;
extern f32 D_801CE6AC;
extern f32 D_801CE6B0;
extern f32 D_801CE6B4;
extern f32 D_801CE6B8;

void func_801C1464(s32 arg0) {
    s32 *idx = D_8004A7C4;

    if (D_800E8AE0[*idx] & 1) {
        if (((D_800E64D0[*idx] < 0.0f) ? -D_800E64D0[*idx] : D_800E64D0[*idx]) > 0.5f) {
            D_800E64D0[*idx] *= D_801CE6A4;
            D_800E6690[*idx] = 0;
        } else {
            D_800E6690[*idx] = 0;
            D_800E64D0[*idx] = D_800E6690[*idx];
            D_800E6850[*idx] = D_801CE6A8;
        }
        if (((D_800E3210[*idx] < 0.0f) ? -D_800E3210[*idx] : D_800E3210[*idx]) > 2.0f) {
            D_800E3210[*idx] *= D_801CE6AC;
            D_800E3750[*idx] = 0;
        } else {
            D_800E3750[*idx] = D_801CE6B0;
            D_800E3C90[*idx] = D_801CE6B4;
        }
    } else {
        D_800E3750[*idx] = D_801CE6B8;
        D_800E3C90[*idx] = 12.0f;
    }
}
