#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);
s32 func_8019A7E8(f32);

extern s32 func_801F94D0_ovl8;

void func_801F974C_ovl8(s32 arg0) {
    if (func_8019A7E8(240.0f) != 0) {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801F94D0_ovl8);
    }
}
