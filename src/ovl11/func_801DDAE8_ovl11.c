#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
extern f32 D_800EB320[];
void func_800B1EC8(s32, void *);
void func_801DD924_ovl11(s32 arg0);

void func_801DC9E8_ovl11(void);
s32 func_801DCAB0_ovl11(void);
void func_801DCE6C_ovl11(f32);
extern f32 D_801E2D80;
extern f32 D_801E2D84;

void func_801DDAE8_ovl11(s32 arg0) {
    if ((D_800E98E0[*D_8004A7C4] == 0) && (func_801DCAB0_ovl11() != 0)) {
        func_801DCE6C_ovl11(D_801E2D80);
    }
    if (D_800E98E0[*D_8004A7C4] != 0) {
        if (D_801E2D84 <= D_800EB320[*D_8004A7C4]) {
            func_801DC9E8_ovl11();
            return;
        }
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DD924_ovl11);
    }
}
