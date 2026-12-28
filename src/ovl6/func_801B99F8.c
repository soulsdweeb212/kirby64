#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EB320[];
void func_8019AF00(f32 arg0);

void func_801B99F8(s32 arg0) {
    f32 *p = &D_800EB320[*D_8004A7C4];
    f32 v = *p;

    if (v > 0.0f && v < 2.3561945f) {
        *p = v + 0.06981317f;
    } else if (v >= 2.3561945f && v < 3.0543263f) {
        *p = v + 0.034906585f;
    } else if (v >= 3.92699075f && v < 6.2831855f) {
        *p = v - 0.06981317f;
    } else if (v >= 3.2288592f && v < 3.92699075f) {
        *p = v - 0.034906585f;
    }
    func_8019AF00(4.5f);
}
