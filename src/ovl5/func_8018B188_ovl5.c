#include "common.h"

s32 func_801693C4_ovl5(s32);
extern s32 *D_8004A7C4;
extern s32 D_800EA520[];
extern s32 D_800EBBE0[];
extern s32 D_800EC2E0[];

void func_8018B188_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    if (arg1 == 0 && arg2 != 0.0f) {
        D_800EA520[*D_8004A7C4] = 1;
        D_800EBBE0[*D_8004A7C4] = func_801693C4_ovl5(0x12);
        D_800EC2E0[D_800EBBE0[*D_8004A7C4]] = 0;
    }
}
