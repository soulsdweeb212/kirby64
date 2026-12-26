#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern s32 D_800EA520[];

s32 func_800A8100(s32, s32, s32, s32);

void func_80164890_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && (arg2 != 0.0f)) {
        D_800EA520[*D_8004A7C4] = func_800A8100(1, 1, 0x28, D_800DFBD0[*D_8004A7C4][1]);
    }
}
