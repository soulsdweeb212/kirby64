#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
extern f32 D_8022BC04;

void func_800B1EC8(s32, void *);
void func_80221758_ovl18(void);

void func_80221D78_ovl18(s32 arg0) {
    if (D_800E2790[*D_8004A7C4] <= D_800EA6E0[*D_8004A7C4]) {
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_8022BC04;
        D_800E2790[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
        D_800E9720[*D_8004A7C4] = 0xF;
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_80221758_ovl18);
    }
}
