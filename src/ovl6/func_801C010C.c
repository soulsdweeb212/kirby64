#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8AE0[];

extern f32 D_801CE634;
extern f32 D_801CE638;
extern f32 D_801CE63C;
extern f32 D_801CE640;
extern f32 D_801CE644;
extern f32 D_801CE648;

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_801C010C(s32 arg0) {
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        if (ABS(D_800E64D0[*D_8004A7C4]) > 0.5f) {
            D_800E64D0[*D_8004A7C4] *= D_801CE634;
            D_800E6690[*D_8004A7C4] = 0.0f;
        } else {
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = D_801CE638;
        }
        if (ABS(D_800E3210[*D_8004A7C4]) > 2.0f) {
            D_800E3210[*D_8004A7C4] *= D_801CE63C;
            D_800E3750[*D_8004A7C4] = 0.0f;
        } else {
            D_800E3750[*D_8004A7C4] = D_801CE640;
            D_800E3C90[*D_8004A7C4] = D_801CE644;
        }
    } else {
        D_800E3750[*D_8004A7C4] = D_801CE648;
        D_800E3C90[*D_8004A7C4] = 12.0f;
    }
}
