#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);

extern s32 func_801FAE40_ovl8;

void func_801FAE94_ovl8(s32 arg0) {
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 3;
    func_800AA018(0x100B8);
    D_800DF310[*D_8004A7C4] = &func_801FAE40_ovl8;
    func_800AF27C();
    func_800AA018(0x100B6);
    func_8000B6BC(0x1E);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
