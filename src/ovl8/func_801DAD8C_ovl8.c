#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];

void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
f32 func_8019B608(s32);
extern s32 D_801CB914;

void func_801DAD8C_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB914;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A7678(0x166);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_800EA8A0[*D_8004A7C4];
    D_800E3210[*D_8004A7C4] = 16.0f;
    D_800E3750[*D_8004A7C4] = -2.0f;
    D_800E3C90[*D_8004A7C4] = 16.0f;
    switch (D_800E7880[*D_8004A7C4]) {
    case 0:
        D_800EA6E0[*D_8004A7C4] = func_8019B608(0);
        break;
    case 1:
        D_800EA6E0[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        break;
    }
    func_800AECC0(2.0f * D_800D6B10);
    func_800AED20(2.0f * D_800D6B10);
    func_800AA154(0x1018C);
    func_800AA154((D_800E6A10[*D_8004A7C4] == 1.0f) ? 0x10195 : 0x10193);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018((D_800E6A10[*D_8004A7C4] == 1.0f) ? 0x10190 : 0x1018D);
    func_800AFA14();
}
