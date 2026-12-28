#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];

void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_801AAE60(void);
void func_801ABBA0(s32);
void func_801AC11C(s32);
extern s32 D_801CB500;
void func_801C2478(void);

void func_801C2348(s32 arg0) {
    s32 pad1;
    u8 *sp20;
    s32 pad2;
    s32 *sp18;
    u8 *temp_a2;

    sp20 = D_800E1B50[*D_8004A7C4];
    temp_a2 = *(u8 **)(*(u8 **)(sp20 + 0x88) + 0xC);
    sp18 = *(s32 **)(temp_a2 + 4);
    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    func_801ABBA0(arg0);
    D_800DF150[*D_8004A7C4] = func_801C2478;
    *(s32 *)(sp20 + 0x48) = 0;
    *(s32 **)(sp20 + 0x98) = &D_801CB500;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    if (sp18[1] != -1) {
        func_800AA018(sp18[1]);
    }
    if (sp18[2] != -1) {
        func_800AA018(sp18[2]);
    }
    func_801AAE60();
    func_801AC11C(arg0);
}
