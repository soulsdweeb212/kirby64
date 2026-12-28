#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];

void func_801F172C_ovl8(s32 arg0) {
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 8.0f;
}
