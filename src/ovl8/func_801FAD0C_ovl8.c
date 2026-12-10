#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 D_800E9C60[];
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);

extern s32 func_801FAC98_ovl8;

void func_801FAD0C_ovl8(s32 arg0) {
    D_800E9C60[*D_8004A7C4] = 1;
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800AA018(0x100B7);
    D_800DF310[*D_8004A7C4] = &func_801FAC98_ovl8;
    func_800AF27C();
    func_800AA018(0x100B5);
    func_800AFA14();
}
