#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_800B1EC8(s32, void *);
void func_8019CD68(void);
void func_8021ABB4_ovl8(s32 arg0);

void func_8021B0D0_ovl8(s32 arg0) {
    s32 *p = D_8004A7C4;

    if (D_800E9E20[*p] != 0) {
        D_800EA6E0[*p] = -D_800EA6E0[*p];
        D_800EA8A0[*p] = -D_800EA8A0[*p];
        D_800E6A10[*p] = -D_800E6A10[*p];
        D_800E41D0[*p] += 3.1415927f;
        func_8019CD68();
        p = D_8004A7C4;
        D_800DDC50[*p] = 0;
        func_800B1EC8(D_800DE510[*p], func_8021ABB4_ovl8);
    }
}
