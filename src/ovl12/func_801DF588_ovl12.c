#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9FE0[];

void func_801DF588_ovl12(s32 a, s32 b, f32 c) {
    if (b == 0 && (s32)c == 1) {
        D_800E9FE0[*D_8004A7C4] = 0;
    }
}
