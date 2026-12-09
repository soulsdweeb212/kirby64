#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);

extern s32 func_8020B420_ovl8;

void func_8020B524_ovl8(s32 arg0) {
    if (func_8019A9AC(640.0f, 640.0f) == 3) {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_8020B420_ovl8);
    }
}
