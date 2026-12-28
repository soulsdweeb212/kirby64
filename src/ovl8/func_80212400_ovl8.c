#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_800AA018(s32);
void func_800AF27C(void);
void func_800B3520(void);
void func_801A3E80(s32);

void func_80212400_ovl8(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AA018(0x10166);
    func_800B3520();
    func_800AF27C();
    sp1C[0x40] = 1;
    func_801A3E80(arg0);
}
