#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
extern f32 D_800E41D0[];
extern f32 D_800EAA60[];
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14();
void func_80019090(f32 *, s32, f32);
s32 D_801ACD90(s32, s32, f32 *);

void func_8024213C(s32 arg0);

void func_801DF4B0_ovl10(s32 arg0) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800A7678(0x1CD);
    func_800AA018(0x10556);
    func_800AA864(0x10555, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}


