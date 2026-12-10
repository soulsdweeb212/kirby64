#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern s32 D_8012E80C;
extern s32 D_8012E810;

s32 func_800A8100(s32, s32, s32, s32);

void func_80187FD0_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && (arg2 != 0.0f)) {
        D_8012E80C = func_800A8100(1, 1, 0x13, D_800DFBD0[*D_8004A7C4][0x11]);
        D_8012E810 = func_800A8100(1, 1, 0x13, D_800DFBD0[*D_8004A7C4][0x12]);
    }
}
