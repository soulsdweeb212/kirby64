#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800EC2E0[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B6FD8(void);
void func_801A2558(void *);
void func_801ABBA0(s32);
void func_801AC11C(s32);
extern s32 D_801CAF50;
extern s32 D_801CD2F4;
extern f32 D_801CE2A8;
void func_801B152C(void);

void func_801B1300(s32 arg0) {
    u8 *sp2C;
    u8 *sp28;
    s32 i;

    sp2C = D_800E1B50[*D_8004A7C4];
    sp28 = *(u8 **)(*(u8 **)(arg0 + 0x3C) + 0x10);
    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    i = 60;
    D_800EC2E0[*D_8004A7C4] = 0;
    func_801ABBA0(arg0);
    func_801A2558(&D_801CAF50);
    D_800DEF90[*D_8004A7C4] = func_800B6FD8;
    D_800DF150[*D_8004A7C4] = func_801B152C;
    *(s32 *)(sp2C + 0x48) = 0;
    *(s32 **)(sp2C + 0x98) = &D_801CD2F4;
    D_800E8920[*D_8004A7C4] = 0;
    *(f32 *)(sp28 + 0x38) = -D_800E6A10[*D_8004A7C4] * D_801CE2A8;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x10197);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 14.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 14.0f;
    if (D_800EC2E0[*D_8004A7C4] == 0) {
        do {
            func_8000B6BC(1);
            i--;
        } while (D_800EC2E0[*D_8004A7C4] == 0 && i != 0);
    }
    if (i != 0) {
        func_8000B6BC(15);
    }
    func_801AC11C(arg0);
}
