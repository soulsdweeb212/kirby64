#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];

void func_80208E44_ovl8(s32);

void func_8020816C_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -6.0f;
        func_80208E44_ovl8(D_800DE350[*D_8004A7C4]);
    }
}
