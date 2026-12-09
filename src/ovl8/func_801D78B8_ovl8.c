#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E98E0[];

void func_801D78B8_ovl8(s32 arg0) {
    D_800E98E0[*D_8004A7C4] = 0;
    D_800DDC50[*D_8004A7C4] = 0;
}
