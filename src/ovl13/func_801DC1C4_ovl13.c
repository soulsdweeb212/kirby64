#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7154, D_800DF150[];
extern u8 D_800E7880[];
extern char func_801DC0EC[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800BB468(s32, s32);
void func_800FB914(s32);
void func_800FD570(s32, s32, f32, f32, f32);
void func_801DCBCC_ovl13(s32);

void func_801DC1C4_ovl13(s32 a) {
    D_800DF150[*D_8004A7C4] = (s32)(func_801DC0EC + 0x1AC);
    func_800AA018(0x10439);
    func_800AA018(0x1043A);
    D_800D7154 = 0;
    func_800A7678(0x1E7);
    func_800FD570(0, 2, 0.0f, 160.0f, 0.0f);
    func_800BB468(2, 0);
    func_800AF27C();
    func_8000B6BC(0xF);
    func_800FB914(4);
    func_8000B6BC(0x28);
    D_800E7880[*D_8004A7C4] = 1;
    func_801DCBCC_ovl13(a);
}
