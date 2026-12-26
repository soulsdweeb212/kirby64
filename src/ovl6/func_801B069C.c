#include "common.h"

extern s32 *D_8004A7C4;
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
extern f32 D_801CE28C;

void func_8000B6BC(s32, f32 *);
void func_800AA018(s32);
void func_801ABBA0(void);
void func_801AC11C(s32);
void func_801AC840(void);

void func_801B069C(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    func_801ABBA0();
    D_800DF150[*D_8004A7C4] = func_801AC840;
    *(u8 **)(sp1C + 0x98) = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E9020[*D_8004A7C4] = 0.0f;
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        func_800AA018(0x1002A);
    } else {
        func_800AA018(0x10027);
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 14.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 14.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801CE28C;
    func_8000B6BC(0x3C, D_800E3750);
    func_801AC11C(arg0);
}
