#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800E41D0[];
extern f32 D_800EAA60[];
extern s32 D_800EA520[];
s32 D_801AE7E0(s32);
void func_800A7678(s32);
void func_800A9EA4(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);

void func_8023F2BC(s32 a);

void func_8023F348(s32 a);

void func_8023F3FC(void);

void func_801DD0B4_ovl10(s32 a) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 4;
    func_800A7678(0x1DC);
    func_800AA018(0x103F4);
    func_800AA864(0x103F3, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
