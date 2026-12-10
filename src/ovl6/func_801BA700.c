#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800AA018(s32);
void func_800AF27C(void);
void func_800B3520(void);
void func_801A3E80(s32);

void func_801BA700(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AA018(0x10145);
    func_800B3520();
    func_800AF27C();
    func_801A3E80(arg0);
}
