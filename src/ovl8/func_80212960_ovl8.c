#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E6A10[];
void func_800B1EC8(s32, void *);
s32 func_8019B834(void);
void func_8021282C_ovl8(s32 arg0);

void func_80212960_ovl8(s32 arg0) {
    s32 *p;

    if (func_8019B834() != 0) {
        p = D_8004A7C4;
        D_800E6A10[*p] *= -1.0f;
        D_800DDC50[*p] = 2;
        func_800B1EC8(D_800DE510[*p], func_8021282C_ovl8);
    }
}
