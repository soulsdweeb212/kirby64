#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AF27C(void);

void func_8020B9D8_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 4;
    func_800AA018(0x1003F);
    func_800AF27C();
    func_8000B6BC(0x96);
    D_800DDC50[*D_8004A7C4] = 0;
}
