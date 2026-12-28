#include "common.h"

extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800EC660[];
void func_800A7678(s32);
s32 func_801ACCA0(s32, s32, f32, f32);

void func_801BB9D0(s32 arg0, s32 arg1, f32 arg2) {
    s32 idx;

    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        idx = func_801ACCA0(2, 0, 0, 20.0f);
        if (idx != 0) {
            D_800EC660[idx] = 0.0f;
            D_800E2950[idx] = 0.0f;
            D_800E25D0[idx] = 0.0f;
        }
        func_800A7678(0xA7);
    }
}
