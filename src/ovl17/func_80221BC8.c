#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern f32 D_800E4C50[];
extern s32 D_800E9E20[];
extern f32 D_8022F790;
extern f32 D_8022F794;
extern f32 D_8022F798;
extern f32 D_8022F79C;

void func_80221BC8(void) {
    f32 v = D_800E41D0[*D_8004A7C4];

    if (v <= D_8022F790 || D_8022F794 <= v) {
        D_800E4C50[*D_8004A7C4] = 0.0f;
        D_800E41D0[*D_8004A7C4] = D_800E4C50[*D_8004A7C4];
        D_800E9E20[*D_8004A7C4] = 2;
    } else if (D_8022F798 <= v) {
        D_800E4C50[*D_8004A7C4] = D_8022F790;
    } else {
        D_800E4C50[*D_8004A7C4] = D_8022F79C;
    }
}
