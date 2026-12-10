#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];

void func_801B35CC(s32 arg0, s32 arg1, f32 arg2) {
    D_800E98E0[*D_8004A7C4] = (s32) arg2;
}
