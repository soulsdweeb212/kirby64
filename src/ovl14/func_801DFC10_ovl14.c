#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[], D_800E8E60[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
s32 D_801ACC34(s32, s32);

void func_801DFC10_ovl14(s32 arg0, s32 arg1, f32 arg2) {
    s32 idx;

    if (arg1 == 0 && (s32) arg2 == 1) {
        idx = D_801ACC34(0x38, 2);
        if (idx != 0) {
            D_800E8E60[idx] = 1;
            D_800E25D0[idx] = D_800E25D0[*D_8004A7C4];
            D_800E2790[idx] = D_800E2790[*D_8004A7C4] + 120.0f;
            D_800E2950[idx] = D_800E2950[*D_8004A7C4];
            D_800E0D50[idx] = *D_8004A7C4;
        }
    }
}
