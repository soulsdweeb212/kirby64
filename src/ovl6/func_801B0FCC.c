#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
extern u8 D_801CB56C[];
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);
void func_8010C274(void);
void func_80198880(void *);
void func_801A3E80(s32);

extern s32 D_801C33C4;
extern s32 D_801C3408;
extern s32 func_801B10EC;

void func_801B0FCC(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    func_800B3520();
    D_800DF150[*D_8004A7C4] = &func_801B10EC;
    func_80198880(&D_801C33C4);
    (*(void (**)())((u8 *)(sp1C) + 0x48)) = func_8010C274;
    (*(u8 **)((u8 *)(sp1C) + 0x98)) = D_801CB56C;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x1008E);
    func_800AA154(0x1008D);
    func_800AA018(0x1008C);
    func_800AA864(0x1008B, 2);
    func_80198880(&D_801C3408);
    func_801A3E80(arg0);
}
