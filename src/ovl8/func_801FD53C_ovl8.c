#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
void func_8019B424(s32);
void func_801FD2C0_ovl8(s32 arg0);

void func_801FD53C_ovl8(s32 arg0) {
    if (func_8019A9AC(320.0f, 560.0f) == 3) {
        func_8019B424(arg0);
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FD2C0_ovl8);
    }
}
