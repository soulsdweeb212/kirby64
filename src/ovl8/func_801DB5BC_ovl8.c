#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];

void func_801DB5BC_ovl8(s32 arg0) {
    D_800E98E0[*D_8004A7C4] = 5;
    D_800E9AA0[*D_8004A7C4] = 4;
    D_800E9C60[*D_8004A7C4] = 3;
    D_800DDC50[*D_8004A7C4] = 1;
}
