#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern s32 D_800E9C60[];
void func_800A8100(s32, s32, s32, s32);

void func_801E3958_ovl12(s32 a0) {
    D_800E9C60[*D_8004A7C4]++;
    D_800E9C60[*D_8004A7C4] %= 6;
    if (D_800E9C60[*D_8004A7C4] == 0) {
        func_800A8100(6, 2, 0, D_800DFBD0[*D_8004A7C4][12]);
        func_800A8100(6, 2, 0, D_800DFBD0[*D_8004A7C4][14]);
        func_800A8100(6, 2, 0, D_800DFBD0[*D_8004A7C4][16]);
        func_800A8100(6, 2, 0, D_800DFBD0[*D_8004A7C4][8]);
    }
}
