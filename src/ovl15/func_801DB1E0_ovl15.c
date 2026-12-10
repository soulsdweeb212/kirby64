#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern f32 D_800E17D0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801A3280(void);
void func_801DB338_ovl15(s32 a);
void func_801DB3B8_ovl15(s32 a);

extern s32 D_801EF4C0;
extern s32 D_801EF4E4;
extern f32 D_801EFDF0;

void func_801DB1E0_ovl15(s32 arg0) {
    (*(s8 *)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x39)) = -1;
    D_800DF150[*D_8004A7C4] = func_801DB3B8_ovl15;
    func_801A0D50(func_801DB338_ovl15);
    D_800E8920[*D_8004A7C4] = 0;
    D_800E9020[*D_8004A7C4] = 0.0f;
    D_800E17D0[*D_8004A7C4] = D_801EFDF0;
    D_800E6A10[*D_8004A7C4] = -1.0f;
    func_801A3280();
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 9, &D_801EF4C0);
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 0x23, &D_801EF4E4);
    goto loop_1;
}
