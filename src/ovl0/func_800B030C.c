#include "common.h"

void func_8000B6BC(s32);
extern s32 *D_8004A7C4;
extern f32 D_800D6724;
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern f32 D_800E4A90[];
extern f32 D_800E4C50[];
extern f32 D_800E4E10[];
extern f32 D_800E4FD0[];
extern f32 D_800E5190[];
extern f32 D_800E5350[];

void func_800B030C(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, s32 wait) {
    f32 none = D_800D6724;

    if (a0 != none) {
        D_800E2090[*D_8004A7C4] = a0;
    }
    if (a3 != none) {
        D_800E2250[*D_8004A7C4] = a3;
    }
    if (a6 != none) {
        D_800E2410[*D_8004A7C4] = a6;
    }
    if (a1 != none) {
        D_800E4A90[*D_8004A7C4] = a1;
    }
    if (a4 != none) {
        D_800E4C50[*D_8004A7C4] = a4;
    }
    if (a7 != none) {
        D_800E4E10[*D_8004A7C4] = a7;
    }
    if (a2 != none) {
        D_800E4FD0[*D_8004A7C4] = a2;
    }
    if (a5 != none) {
        D_800E5190[*D_8004A7C4] = a5;
    }
    if (a8 != none) {
        D_800E5350[*D_8004A7C4] = a8;
    }
    if (wait != 0) {
        func_8000B6BC(wait);
    }
}
