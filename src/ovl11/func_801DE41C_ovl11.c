#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70BC;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E9C60[];
extern s32 D_800EA360[];
extern s32 D_801E2B6C;
void func_800A447C(s32, s32, void *);
void func_800A9760(s32);
void func_801DE4E0_ovl11(s32 arg0);

void func_801DE41C_ovl11(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_801DE4E0_ovl11;
    func_800A9760(0x10073);
    D_800E9C60[*D_8004A7C4] = 0;
    D_800EA360[*D_8004A7C4] = 3;
    D_800D70BC = *D_8004A7C4;
    D_800DDC50[*D_8004A7C4] = 0;
    func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_801E2B6C);
}
