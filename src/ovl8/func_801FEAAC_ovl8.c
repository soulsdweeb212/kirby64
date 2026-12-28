#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_801FDAE0_ovl8(s32 arg0, s32 arg1, f32 arg2);
extern s32 D_801CC2A4;
extern f32 D_8021D9D0;

void func_801FEAAC_ovl8(s32 arg0) {
    u8 *temp_s0;

    temp_s0 = D_800E1B50[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 2;
    *(s32 **)(temp_s0 + 0x98) = &D_801CC2A4;
    D_800E8920[*D_8004A7C4] = 0;
    while (*(u8 *)(temp_s0 + 0x3C) != 0) {
        func_8000B6BC(1);
    }
    D_800E3210[*D_8004A7C4] = 14.0f;
    D_800E3750[*D_8004A7C4] = -0.75f;
    D_800E3C90[*D_8004A7C4] = D_8021D9D0;
    func_800AA018(0x10126);
    D_800DF310[*D_8004A7C4] = func_801FDAE0_ovl8;
    func_800AF27C();
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AA018(0x10124);
    func_800AFA14();
}
