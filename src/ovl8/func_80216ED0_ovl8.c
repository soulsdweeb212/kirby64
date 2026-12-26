#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
void func_800A7678(s32);
s32 func_801ACCA0(s32, s32, f32, f32);

void func_80216ED0_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    s32 var_v0;

    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        if (D_800E98E0[*D_8004A7C4] == 1) {
            var_v0 = func_801ACCA0(1, 0, 5.0f, 10.0f);
        } else {
            var_v0 = func_801ACCA0(0x25, 0, 5.0f, 10.0f);
        }
        if (var_v0 != 0) {
            D_800E98E0[var_v0] = D_800E98E0[*D_8004A7C4];
        }
        func_800A7678(0xBB);
    }
}
