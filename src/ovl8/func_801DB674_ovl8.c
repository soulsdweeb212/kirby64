#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E98E0[];

void func_801DB674_ovl8(s32 arg0) {
    D_800E98E0[*D_8004A7C4] += 1;
    D_800E98E0[*D_8004A7C4] %= 3;
    D_800DDC50[*D_8004A7C4] = 2;
}
