#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern void *D_800DF150[];
extern s32 D_800EA1A0[];
void func_8000B6BC(s32);
void func_80020C88(void);
void func_800A75B0(s32, s32);
void func_800A7678(s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AA608(s32, s32, f32, s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800BB468(s32, s32);
void func_800F6C88(void);
void func_800FD570(s32, s32, f32, f32, f32);
void func_8019F1EC(void);

s32 func_801AE7E0(s32);                     /* extern */
extern s32 func_801DE9A8_ovl16;

void func_801DE850_ovl16(void *arg0) {
    D_800DF150[*D_8004A7C4] = &func_801DE9A8_ovl16;
    *D_800D7098 = 1;
    func_800AA018(0x10506);
    func_800A7678(0x2A);
    func_800FD570(0, 2, 0.0f, 0.0f, 0.0f);
    func_801AE7E0(0x11);
    func_800BB468(3, 0);
    D_800EA1A0[*D_8004A7C4] = 0;
    func_8019F1EC();
    func_800AA608((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x10)), 0x10505, 4.0f, 0x10083, 4.0f);
    func_800A9F98(0x10505, 4.0f);
    func_8000B6BC(0x12);
    func_800A7678(0x25D);
    func_8000B6BC(0x2D);
    func_800F6C88();
    func_800A75B0(0, 0x99999999);
    func_8000B6BC(0xFA);
    func_80020C88();
    func_8000B6BC(-0x15);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800AFA14();
}
