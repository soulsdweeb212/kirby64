#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E9FE0[];
extern s32 D_800EA520[];
extern u8 D_801CB4DC[];
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);
extern s32 func_802091B4_ovl8;

void func_80209030_ovl8(s32 arg0) {
    u8 *new_var;

    new_var = D_800E1B50[*D_8004A7C4];
    D_800E98E0[*D_8004A7C4] = 0x5A;
    D_800E9C60[*D_8004A7C4] = D_800E0D50[*D_8004A7C4];
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800EA520[*D_8004A7C4] = 0;
    D_800E0D50[*D_8004A7C4] = -1;
    D_800DF150[*D_8004A7C4] = &func_802091B4_ovl8;
    *(u8 **)(new_var + 0x98) = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x1008B, 0x23, 0x10);
    func_800AA018(0x10520);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 12.5f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -0.375f;
    D_800E6850[*D_8004A7C4] = 12.5f;
    func_800AFA14();
}
