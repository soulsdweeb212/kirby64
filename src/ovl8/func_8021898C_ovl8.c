#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
void func_800AECC0(f32);
void func_800AED20(f32);
void func_801A0D50(void *);
void func_80218B00_ovl8(s32 arg0);

extern s32 func_80218A58_ovl8;

void func_8021898C_ovl8(s32 arg0) {

    func_800AECC0(2.0f);
    func_800AED20(2.0f);
    D_800DF150[*D_8004A7C4] = &func_80218A58_ovl8;
    func_801A0D50(func_80218B00_ovl8);
    D_800E98E0[*D_8004A7C4] = 0;
    if (D_800E8920[*D_8004A7C4] == 1U) {
        D_800DDC50[*D_8004A7C4] = 1;
    } else {
        D_800DDC50[*D_8004A7C4] = 2;
    }
    func_80218B00_ovl8(arg0);
}
