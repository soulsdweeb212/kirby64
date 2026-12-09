#include "common.h"

s32 func_8019A900(s32);
f32 func_8019AAD0(f32, f32, f32);
extern s32 *D_8004A7C4;
extern f32 D_800EB320[];

s32 func_8019ADAC(f32 arg0, s32 arg1) {
    f32 r;

    if (func_8019A900(arg1) == 0) {
        return 0;
    }
    r = func_8019AAD0(D_800EB320[*D_8004A7C4], 0.0f, 0.0f);
    if (r == 0.0f) {
        return 0;
    }
    D_800EB320[*D_8004A7C4] += (r > 0) ? arg0 : -arg0;
    while (D_800EB320[*D_8004A7C4] > 6.2831855f) {
        D_800EB320[*D_8004A7C4] -= 6.2831855f;
    }
    while (D_800EB320[*D_8004A7C4] < 0.0f) {
        D_800EB320[*D_8004A7C4] += 6.2831855f;
    }
    return 1;
}
