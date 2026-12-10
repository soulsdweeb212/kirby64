#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E8E60[];
extern s32 D_800EBBE0[];
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AF27C(void);

s32 func_801ACC34(s32, s32);                /* extern */

void func_801D8C80_ovl8(s32 arg0) {
    s32 temp_v0;

    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA018(0x10020);
    temp_v0 = func_801ACC34(0x42, 0);
    D_800EBBE0[*D_8004A7C4] = temp_v0;
    if (temp_v0 != 0) {
        D_800E8E60[D_800EBBE0[*D_8004A7C4]] = 1;
        func_800A7678(0xA5);
    }
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 0;
}
