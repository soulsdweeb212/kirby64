#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
s32 func_8019A7E8(f32);
void func_8021ABB4_ovl8(s32 arg0);

void func_8021B27C_ovl8(s32 arg0) {
    if ((D_800E9E20[*D_8004A7C4] != 0) && (func_8019A7E8(120.0f) == 0)) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8021ABB4_ovl8);
    }
}
