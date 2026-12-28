#include "common.h"

extern u8 D_8012E7C4;

void func_801708A0_ovl5(s32 arg0, s32 arg1, f32 arg2);

void func_80159EA0_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && (arg2 != 0.0f)) {
        func_801708A0_ovl5(arg0, arg1, arg2);
        D_8012E7C4 = 1;
    }
}
