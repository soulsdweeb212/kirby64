#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8AE0[];

extern f32 D_801CE604;
extern f32 D_801CE608;
extern f32 D_801CE60C;
extern f32 D_801CE610;
extern f32 D_801CE614;

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801BFDF0(s32 arg0) {
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        if (ABSF(D_800E64D0[*D_8004A7C4]) > 0.5f) {
            D_800E64D0[*D_8004A7C4] *= D_801CE604;
        } else {
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = D_801CE608;
        }
        D_800E3750[*D_8004A7C4] = D_801CE60C;
        D_800E3C90[*D_8004A7C4] = D_801CE610;
    } else {
        D_800E3750[*D_8004A7C4] = D_801CE614;
        D_800E3C90[*D_8004A7C4] = 12.0f;
    }
}
