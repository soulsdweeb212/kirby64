#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern f32 D_800E2790[];
extern f32 D_800E6A10[];
extern s32 D_800E8E60[];
void func_800B1900(s32);
void func_800F8E6C(s32);
s32 func_800F98EC(s32 arg0, f32 arg1);
s32 func_801AE7E0(s32);

s32 func_801AE940(s32 arg0, f32 arg1, f32 arg2) {
    s32 idx;

    idx = func_801AE7E0(arg0);
    if (idx == -1) {
        return -1;
    }
    D_800E8E60[idx] = 0;
    D_800E2790[idx] += arg2;
    if (func_800F98EC(idx, D_800E6A10[*D_8004A7C4] * arg1) != 0) {
        func_800B1900(idx & 0xFFFF);
        return -1;
    }
    func_800F8E6C(D_800DE350[idx]);
    return idx;
}
