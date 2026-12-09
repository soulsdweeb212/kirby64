#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];

void func_801DB558_ovl8(s32 arg0) {
    D_800E98E0[*D_8004A7C4] = 2;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DDC50[*D_8004A7C4] = 0;
}
