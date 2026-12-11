#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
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
extern f32 D_800E9020[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];
extern u8 D_801CB4DC[];
extern f32 D_801CE294;

void func_8000B6BC(s32);
void func_800AA018(s32);
void func_801ABBA0(void);
void func_801AC11C(s32);
void func_800B67A8(void);
void func_801AC840(void);

void func_801B0A20(s32 arg0) {
    u8 *o;

    o = D_800E1B50[*D_8004A7C4];
    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    func_801ABBA0();
    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    D_800DF150[*D_8004A7C4] = func_801AC840;
    *(u8 **)(o + 0x98) = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E9020[*D_8004A7C4] = 0.0f;
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        func_800AA018(0x101B6);
    } else {
        func_800AA018(0x101B4);
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 14.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 14.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801CE294;
    func_8000B6BC(0x3C);
    func_801AC11C(arg0);
}
