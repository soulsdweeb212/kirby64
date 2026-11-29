#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
extern void func_801E91B0();
extern void func_800B1EC8(s32, void (*)());
extern void func_8019B424(s32);

void func_801E9DCC(s32 arg0) {
    if (D_800E9720[*D_8004A7C4] != 0) {
        if (D_800E98E0[*D_8004A7C4] == 0) {
            func_8019B424(arg0);
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
            D_800E98E0[*D_8004A7C4] = 5;
        } else {
            D_800E98E0[*D_8004A7C4] = D_800E98E0[*D_8004A7C4] - 1;
        }
    }
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800DDC50[*D_8004A7C4] = 5;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E91B0);
    }
}
