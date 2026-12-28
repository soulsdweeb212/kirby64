#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];
extern u8 D_801CB4DC[];
void func_8000B6BC(s32, f32 *);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_801ABBA0(s32);
void func_801AC11C(s32);
extern f32 D_801CE324;
extern s32 func_8010C274;
extern s32 func_801AC840;

void func_801B3CF4(s32 arg0) {
    u8 *temp_a1 = D_800E1B50[*D_8004A7C4];

    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    func_801ABBA0(arg0);
    D_800DF150[*D_8004A7C4] = &func_801AC840;
    *(s32 **)(temp_a1 + 0x48) = &func_8010C274;
    *(u8 **)(temp_a1 + 0x98) = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10 * 1.5f);
    func_800AED20(D_800D6B10 * 1.5f);
    func_800AA018(0x10223);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 14.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 14.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801CE324;
    func_8000B6BC(0x3C, D_800E3750);
    func_801AC11C(arg0);
}
