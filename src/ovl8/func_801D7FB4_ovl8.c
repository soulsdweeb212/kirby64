#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
void func_800AA154(s32);

void func_801D7FB4_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA154(0x100FE);
    D_800DDC50[*D_8004A7C4] = 0;
}
