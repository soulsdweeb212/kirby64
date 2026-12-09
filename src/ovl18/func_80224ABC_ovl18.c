#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9C60[];

void func_80224ABC_ovl18(s32 arg0, s32 arg1, f32 arg2) {
    if (arg1 == 0) {
        D_800E9C60[*D_8004A7C4] = (s32) arg2;
    }
}
