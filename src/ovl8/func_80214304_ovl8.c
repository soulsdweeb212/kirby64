#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];

void func_80214304_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    s32 *temp_v0;
    s32 temp_v1;

    if (arg1 == 0) {
        if (arg2 < 8.0f) {
            D_800E98E0[*D_8004A7C4] = 8 - (s32) arg2;
        } else {
            D_800E98E0[*D_8004A7C4] = (s32) arg2 - 8;
        }
    }
    temp_v0 = &D_800E98E0[*D_8004A7C4];
    temp_v1 = *temp_v0;
    if (temp_v1 >= 8) {
        *temp_v0 = temp_v1 - 8;
    }
}
