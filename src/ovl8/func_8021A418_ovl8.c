#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
void func_8021A494_ovl8(s32 arg0);

s32 func_8021A22C_ovl8();                       /* extern */

void func_8021A418_ovl8(void) {
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_8021A494_ovl8;
    D_800DDC50[*D_8004A7C4] = 0;
    func_8021A22C_ovl8();
}
