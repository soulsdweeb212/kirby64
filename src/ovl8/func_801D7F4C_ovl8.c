#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
void func_800AA864(s32, s32);

void func_801D7F4C_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA864(0x100FC, 3);
    D_800DDC50[*D_8004A7C4] = 4;
}
