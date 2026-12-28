#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E2790[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);
void func_801D0FF4_ovl8(s32, s32);

void func_801D2A14_ovl8(s32 arg0) {
    s32 pad;
    s32 sp28;
    f32 v;

    if (D_800E2790[*D_8004A7C4] < D_800E2790[0] + 20.0f) {
        D_800DDC50[*D_8004A7C4] = 8;
        return;
    }
    if (func_8019A900(&sp28) != 0) {
        v = sp28;
    } else {
        v = func_8019B608(0);
    }
    if (v != D_800E6A10[*D_8004A7C4]) {
        if (D_800E9AA0[*D_8004A7C4] == 1) {
            func_801D0FF4_ovl8(arg0, 0);
        }
        D_800E6A10[*D_8004A7C4] = v;
    }
    D_800DDC50[*D_8004A7C4] = 9;
}
