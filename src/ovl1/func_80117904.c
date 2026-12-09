#include "common.h"

void func_8000B6BC(s32);
s32 func_80018A44(s32);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4010[];
extern f32 D_80126DFC[];
extern f32 D_80128D3C;

void func_80117904(s32 arg0) {
    f32 step;

    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E3C90[*D_8004A7C4] = 20.0f;
    step = D_80126DFC[func_80018A44(7)];
    while (D_800E2790[*D_8004A7C4] > -2000.0f) {
        D_800E4010[*D_8004A7C4] += step;
        func_8000B6BC(1);
    }
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_80128D3C;
    D_800E25D0[*D_8004A7C4] -= 2000.0f;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E4010[*D_8004A7C4] = 0.0f;
}
