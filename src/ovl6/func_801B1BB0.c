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
extern u8 D_801CB4DC[];
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_8010C274(void);
void func_801A2558(s32);

extern s32 D_801CA994;
extern f32 D_801CE2B4;
extern s32 func_801AC840;
void func_801B1BB0(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = &func_801AC840;
    func_800A9864(0x1002F, 0x23, 0x10);
    func_801A2558((s32) &D_801CA994);
    (*(void (**)())((u8 *)(sp1C) + 0x48)) = func_8010C274;
    (*(u8 **)((u8 *)(sp1C) + 0x98)) = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801CE2B4;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 14.0f;
    D_800E3210[*D_8004A7C4] = 9.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E3C90[*D_8004A7C4] = 9.0f;
    func_800AFA14();
}
