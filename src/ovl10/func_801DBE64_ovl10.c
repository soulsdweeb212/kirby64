#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
void func_800AA018(s32);
void func_800AFA14(void);

void func_801DBE64_ovl10(s32 a) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA018(0x10400);
    func_800AA018(0x103FF);
    func_800AFA14();
}
