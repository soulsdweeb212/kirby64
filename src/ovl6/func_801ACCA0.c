#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E6A10[];
void func_800B1900(u16);
s32 func_800F98EC(s32 arg0, f32 arg1);
s32 func_801ACC34(s32 arg0, s32 arg1);

s32 func_801ACCA0(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 idx;

    idx = func_801ACC34(arg0, arg1);
    if (idx == 0) {
        return 0;
    }
    D_800E2790[idx] += arg3;
    if (func_800F98EC(idx, D_800E6A10[*D_8004A7C4] * arg2) != 0) {
        func_800B1900(idx);
        return 0;
    }
    return idx;
}
