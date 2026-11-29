#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];

#define TWO_PI 6.2831855f

void func_800B3838(void) {
    f32 t;

    t = D_800E3050[*D_8004A7C4] + D_800E2090[*D_8004A7C4];
    D_800E2090[*D_8004A7C4] = t;
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]] + t;
    if (D_800E4010[*D_8004A7C4] >= TWO_PI) {
        D_800E4010[*D_8004A7C4] -= TWO_PI;
    } else if (D_800E4010[*D_8004A7C4] < 0.0f) {
        D_800E4010[*D_8004A7C4] += TWO_PI;
    }
    t = D_800E3210[*D_8004A7C4] + D_800E2250[*D_8004A7C4];
    D_800E2250[*D_8004A7C4] = t;
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]] + t;
    if (D_800E41D0[*D_8004A7C4] >= TWO_PI) {
        D_800E41D0[*D_8004A7C4] -= TWO_PI;
    } else if (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += TWO_PI;
    }
    t = D_800E33D0[*D_8004A7C4] + D_800E2410[*D_8004A7C4];
    D_800E2410[*D_8004A7C4] = t;
    D_800E2950[*D_8004A7C4] = D_800E2950[D_800E0D50[*D_8004A7C4]] + t;
    if (D_800E4390[*D_8004A7C4] >= TWO_PI) {
        D_800E4390[*D_8004A7C4] -= TWO_PI;
    } else if (D_800E4390[*D_8004A7C4] < 0.0f) {
        D_800E4390[*D_8004A7C4] += TWO_PI;
    }
}
