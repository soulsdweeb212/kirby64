#include "common.h"
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern s32 D_800E93A0[];
s32 func_80018A44(s32);
extern f32 D_8022AC5C[];

void func_80223BB8_ovl18(void) {
    s32 var_v1 = 1;
    s32 t;
    if (D_800E93A0[*D_8004A7C4] != -1) {
        var_v1 = func_80018A44(3);
        if (var_v1 == D_800E93A0[*D_8004A7C4]) {
            var_v1 = (var_v1 + 1 >= 3) ? 0 : var_v1 + 1;
        }
    }
    D_800E25D0[*D_8004A7C4] = D_8022AC5C[var_v1];
    D_800E2790[*D_8004A7C4] = 380.0f;
    D_800E93A0[*D_8004A7C4] = var_v1;
}
