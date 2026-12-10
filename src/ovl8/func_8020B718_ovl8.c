#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
void func_8020B420_ovl8(s32 arg0);

void func_8020B718_ovl8(s32 arg0) {
    if ((D_800E9AA0[*D_8004A7C4] != 0) && (func_8019A9AC(240.0f, 160.0f) == 3)) {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8020B420_ovl8);
    }
}
