#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA520[];
extern s32 D_800E9720[];
extern void *D_800DF310[];
void func_801DBFA4_ovl10(void);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);

void func_801DC064_ovl10(s32 a) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800EA520[*D_8004A7C4] = 0;
    D_800E9720[*D_8004A7C4] = 0x3C;
    D_800DDFD0[*D_8004A7C4] = 3;
    func_800AA018(0x103E8);
    func_800AA018(0x103E7);
    D_800DF310[*D_8004A7C4] = func_801DBFA4_ovl10;
    func_800AF27C();
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
