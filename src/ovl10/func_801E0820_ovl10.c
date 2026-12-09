#include "common.h"

/* identical to func_802423AC (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2950[], D_800E3050[], D_800E33D0[], D_800E3590[], D_800E3910[], D_800EB160[], D_800EB320[];

void func_801E0820_ovl10(void) {
    if (D_800EB320[*D_8004A7C4] >= 0.0f) {
        if (D_800EB320[*D_8004A7C4] <= D_800E25D0[*D_8004A7C4]) {
            D_800E3590[*D_8004A7C4] = 0.0f;
            D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
        }
    } else if (D_800E25D0[*D_8004A7C4] <= D_800EB320[*D_8004A7C4]) {
        D_800E3590[*D_8004A7C4] = 0.0f;
        D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
    }
    if (D_800EB160[*D_8004A7C4] >= 0.0f) {
        if (D_800EB160[*D_8004A7C4] <= D_800E2950[*D_8004A7C4]) {
            D_800E33D0[*D_8004A7C4] = 0.0f;
            D_800E3910[*D_8004A7C4] = 0.0f;
        }
    } else if (D_800E2950[*D_8004A7C4] <= D_800EB160[*D_8004A7C4]) {
        D_800E33D0[*D_8004A7C4] = 0.0f;
        D_800E3910[*D_8004A7C4] = 0.0f;
    }
}
