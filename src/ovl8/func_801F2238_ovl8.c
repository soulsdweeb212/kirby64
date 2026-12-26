#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B33F4(void);
void func_800B6E84(void);
void func_801F23E4_ovl8(s32 arg0);

extern s32 D_801C9B48;
extern s32 D_801CD06C;
extern f32 D_8021D8D8;
extern f32 D_8021D8DC;
extern f32 D_8021D8E0;

void func_801F2238_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B6E84;
    D_800DF150[*D_8004A7C4] = func_801F23E4_ovl8;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C9B48;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CD06C;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9864(0x100A3, 0x23, 0x10);
    func_800AA018(0x10563);
    func_800AA018(0x10562);
    (*(f32 *)((u8 *)((*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 4))) + 0x30)) = (f32) D_8021D8D8;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (func_8002D6E0(D_8021D8DC) * 15.0f);
    D_800E3210[*D_8004A7C4] = -func_80035810(D_8021D8E0) * 15.0f;
    func_800AFA14();
}
