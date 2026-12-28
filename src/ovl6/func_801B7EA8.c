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
extern u8 D_801CB56C[];
extern f32 D_801CE36C;

void func_8000B6BC(s32, f32 *);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_801ABBA0(void *, u8 *);
void func_801AC364(void *);
void func_8010C274();
void func_801B8068();

void func_801B7EA8(void *arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    func_801ABBA0(arg0, sp1C);
    D_800DF150[*D_8004A7C4] = func_801B8068;
    *(void **)(sp1C + 0x48) = func_8010C274;
    *(u8 **)(sp1C + 0x98) = D_801CB56C;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x100F2);
    *(f32 *)(*(u8 **)(*(u8 **)((u8 *)arg0 + 0x3C) + 0x10) + 0x30) = 0;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 14.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 14.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801CE36C;
    func_8000B6BC(0x3C, D_800E3750);
    func_801AC364(arg0);
}
