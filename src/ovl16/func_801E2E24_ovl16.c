#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E0D50[], D_800E98E0[];
void func_800AFBB4(s32, s32 *);
void func_8000B6BC(s32);
void func_800AA018(s32);

void func_801E2E24_ovl16(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800AA018(0x10519);
    D_800E98E0[D_800E0D50[*D_8004A7C4]] = 1;
    func_800AFBB4(1, D_8004A7C4);
    func_8000B6BC(0xC);
    D_800E98E0[D_800E0D50[*D_8004A7C4]] = 0;
    D_800DDC50[*D_8004A7C4] = 0;
}
