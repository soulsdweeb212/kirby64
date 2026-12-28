#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E6A10[];
extern f32 D_800EAC20[];
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_800FB914(s32);
void func_801DCA78_ovl8(s32 arg0);

void func_801DF29C_ovl8(s32 arg0) {
    if (D_800E2CD0[*D_8004A7C4] == D_800E2790[*D_8004A7C4]) {
        func_800FB914(1);
        func_800A7678(0x268);
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        D_800DDC50[*D_8004A7C4] = 6;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DCA78_ovl8);
    } else if (D_800E2790[*D_8004A7C4] < D_800E2CD0[*D_8004A7C4]) {
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        D_800DDC50[*D_8004A7C4] = 6;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DCA78_ovl8);
    } else {
        D_800DDC50[*D_8004A7C4] = 6;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DCA78_ovl8);
        D_800EAC20[*D_8004A7C4] = 0.0f;
    }
}
