#include "common.h"

void func_8000B6BC(s32);
extern s32 *D_8004A7C4;
extern f32 D_800D6728;
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];

void func_800B04D4(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, s32 wait) {
    f32 none = D_800D6728;

    if (a0 != none) {
        D_800E3050[*D_8004A7C4] = a0;
    }
    if (a1 != none) {
        D_800E3590[*D_8004A7C4] = a1;
    }
    if (a2 == 65536.0f) {
        D_800E3AD0[*D_8004A7C4] = none;
    } else if (a2 != none) {
        if (a2 < 0.0f) {
            D_800E3AD0[*D_8004A7C4] = -a2;
        } else {
            D_800E3AD0[*D_8004A7C4] = a2;
        }
    }
    if (a3 != none) {
        D_800E3210[*D_8004A7C4] = a3;
    }
    if (a4 != none) {
        D_800E3750[*D_8004A7C4] = a4;
    }
    if (a5 == 65536.0f) {
        D_800E3C90[*D_8004A7C4] = none;
    } else if (a5 != none) {
        if (a5 < 0.0f) {
            D_800E3C90[*D_8004A7C4] = -a5;
        } else {
            D_800E3C90[*D_8004A7C4] = a5;
        }
    }
    if (a6 != none) {
        D_800E33D0[*D_8004A7C4] = a6;
    }
    if (a7 != none) {
        D_800E3910[*D_8004A7C4] = a7;
    }
    if (a8 == 65536.0f) {
        D_800E3E50[*D_8004A7C4] = none;
    } else if (a8 != none) {
        if (a8 < 0.0f) {
            D_800E3E50[*D_8004A7C4] = -a8;
        } else {
            D_800E3E50[*D_8004A7C4] = a8;
        }
    }
    if (wait != 0) {
        func_8000B6BC(wait);
    }
}
