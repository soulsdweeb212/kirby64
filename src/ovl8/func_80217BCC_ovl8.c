#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
void func_800AA864(s32, s32);

extern s32 D_801CCE98;

void func_80217BCC_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];

    D_800DDFD0[*D_8004A7C4] = 3;
    *(s32 **)(p + 0x98) = &D_801CCE98;
    D_800E8920[*D_8004A7C4] = 1;
    func_800AA864(0x10034, 4);
    D_800DDC50[*D_8004A7C4] = 4;
}
