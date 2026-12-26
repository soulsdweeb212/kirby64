#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];

void func_801DB6DC_ovl8(s32 arg0) {
    D_800E98E0[*D_8004A7C4]++;
    D_800E98E0[*D_8004A7C4] = (D_800E98E0[*D_8004A7C4] % 3) + 3;
    D_800E9AA0[*D_8004A7C4]--;
    if (D_800E9AA0[*D_8004A7C4] <= 0) {
        D_800E9AA0[*D_8004A7C4] = 6;
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    }
    D_800DDC50[*D_8004A7C4] = 2;
}
