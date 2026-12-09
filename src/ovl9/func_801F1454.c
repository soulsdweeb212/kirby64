#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[], D_800E41D0[], D_800E6A10[];
extern f32 D_801F4C98;

void func_801F1454(s32 arg0) {
    f32 m;
    f32 off;
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] + (off = (D_800E6A10[*D_8004A7C4] == 1.0f) ? D_801F4C98 : 1.5707964f, m = 6.2831855f, off);
    while (D_800E41D0[*D_8004A7C4] >= m) {
        D_800E41D0[*D_8004A7C4] -= m;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += m;
    }
}
