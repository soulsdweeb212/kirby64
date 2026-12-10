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
extern s32 D_800EC2E0[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];
extern s32 D_801CB500;

void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_801ABBA0(void *);
void func_801AC11C(void *);
void func_800B0F28(void);
void func_801B41BC(void);

void func_801B3EC8(void *arg0) {
    u8 *sp24;

    sp24 = D_800E1B50[*D_8004A7C4];
    *(void **)((u8 *)arg0 + 0x48) = func_800B0F28;
    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    D_800EC2E0[*D_8004A7C4] = 1;
    func_801ABBA0(arg0);
    D_800DF150[*D_8004A7C4] = func_801B41BC;
    *(s32 *)(sp24 + 0x48) = 0;
    *(s32 **)(sp24 + 0x98) = &D_801CB500;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x100B2);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 7.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0;
    D_800E6850[*D_8004A7C4] = 14.0f;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800EC2E0[*D_8004A7C4] = 0;
    func_800AA864(0x100AC, 1);
    *(u8 *)(sp24 + 0x40) = 1;
    func_801AC11C(arg0);
}
