#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E6A10[];
void func_800B1EC8(s32, void *);
s32 func_8019B834(void);
void func_801BB738(s32 arg0);

void func_801BB860(s32 arg0) {
    s32 *idx;

    if (func_8019B834() != 0) {
        idx = D_8004A7C4;
        D_800E6A10[*idx] *= -1.0f;
        D_800DDC50[*idx] = 2;
        func_800B1EC8(D_800DE510[*idx], func_801BB738);
    }
}
