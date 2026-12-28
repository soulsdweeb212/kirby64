#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern f32 D_800E6A10[];
extern s32 D_800E9FE0[];

void func_801DC17C_ovl11(void) {
    f32 *p;

    p = *(f32 **)(*(u8 **)(D_800DE350[*D_8004A7C4] + 0x3C) + 0x10);
    if (p[14] < 1.5707964f || 4.712389f < p[14]) {
        p[14] = 0.10471976f * -D_800E6A10[*D_8004A7C4] + p[14];
    } else {
        D_800E9FE0[*D_8004A7C4] = 1;
    }
    while (p[14] >= 6.2831855f) {
        p[14] -= 6.2831855f;
    }
    while (p[14] < 0.0f) {
        p[14] += 6.2831855f;
    }
}
