#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
extern s32 D_800E9C60[];
extern void *D_800DF310[];
void func_801DE9C8_ovl10(void);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);

void func_801DEA1C_ovl10(s32 a) {
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 4;
    func_800AA018(0x10407);
    func_800AA018(0x10406);
    D_800DF310[*D_8004A7C4] = func_801DE9C8_ovl10;
    func_800AF27C();
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
