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
extern f32 D_800EC660[];
extern f32 D_800EC820[];
void func_800AFA14(void);
void func_801A2558(void *);
void func_801ABBA0(void);
extern s32 D_801CAF50;
extern s32 D_801CD318;
extern f32 D_801CE2AC;
void func_801B1784(void);

void func_801B15F4(void) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    func_801ABBA0();
    func_801A2558(&D_801CAF50);
    D_800DF150[*D_8004A7C4] = func_801B1784;
    *(s32 *)(sp1C + 0x48) = 0;
    *(s32 **)(sp1C + 0x98) = &D_801CD318;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 7.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0;
    D_800E6850[*D_8004A7C4] = 14.0f;
    D_800E3210[*D_8004A7C4] = 6.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E3C90[*D_8004A7C4] = D_801CE2AC;
    func_800AFA14();
}
