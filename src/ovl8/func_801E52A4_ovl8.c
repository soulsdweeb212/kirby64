#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern void *D_800DF310[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
void func_800A9EA4(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800B33F4(void);
void func_800B68AC(s32 arg0);
void func_801E53E8_ovl8(s32 arg0, s32 arg1, f32 arg2);

extern s32 D_801C8640;
extern s32 D_801CBAA0;

void func_801E52A4_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B68AC;
    D_800DDFD0[*D_8004A7C4] = 3;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8640;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBAA0;
    D_800E8920[*D_8004A7C4] = 1;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x10225);
    D_800DF310[*D_8004A7C4] = func_801E53E8_ovl8;
    func_800AF27C();
    func_800AA154(0x10228);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9EA4(0x10229);
    func_800AFA14();
}
