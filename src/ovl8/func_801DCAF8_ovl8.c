#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E8920[];

void func_801DCAF8_ovl8(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 1;
    D_800DDC50[*D_8004A7C4] = 0;
}
