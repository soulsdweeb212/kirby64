#include "common.h"

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];

void func_801A1724(f32 *arg0) {
    arg0[1] = D_800E25D0[*D_8004A7C4];
    arg0[2] = D_800E2790[*D_8004A7C4];
    arg0[3] = D_800E2950[*D_8004A7C4];
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        arg0[7] = ABSF(arg0[7]);
        arg0[8] = -ABSF(arg0[8]);
    } else {
        arg0[7] = -ABSF(arg0[7]);
        arg0[8] = ABSF(arg0[8]);
    }
    arg0[9] = D_800E17D0[*D_8004A7C4];
}
