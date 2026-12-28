#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
extern s32 D_800E9C60[];
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);
void func_800B6A2C(s32 arg0);
void func_801D336C_ovl8(s32);
extern s32 D_801C7F84;
extern s32 D_801CB620;

void func_801D22A0_ovl8(s32 arg0) {


    D_800DEF90[*D_8004A7C4] = func_800B6A2C;
    D_800DDFD0[*D_8004A7C4] = 3;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C7F84;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB620;
    func_800B3520();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E8920[*D_8004A7C4] = 1;
    D_800E9020[*D_8004A7C4] = 0.0f;
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    func_800A9EA4((D_800E6A10[*D_8004A7C4] == 1.0f) ? 0x1000C : 0x1000B);

    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
    D_800E6850[*D_8004A7C4] = 4.0f;
    func_801D336C_ovl8(arg0);
    D_800E9C60[*D_8004A7C4] = 0xC8;
    D_800DDC50[*D_8004A7C4] = 3;
}
