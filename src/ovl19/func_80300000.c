#include "common.h"

extern s32 D_800D6EC8;
void func_80002E48(void);
void func_80030020(void *, s32);
void func_80033B10(void *, s32);

extern u32 D_803000E0[];
extern u32 D_80300170[];

void func_80300000(void) {
    s32 i;

    for (i = 0; i < 0x30; i++) {
        D_80300170[i] = D_803000E0[i] ^ 0xFDB9ECA8;
    }
    D_80300170[4] = (((u32)func_80002E48 & 0xFFFFFF) >> 2) | 0x0C000000;
    func_80030020(D_80300170, 0xC0);
    func_80033B10(D_80300170, 0xC0);
    D_800D6EC8 = 0;
    if (((s32 (*)(void))D_80300170)() == 0) {
        D_800D6EC8 = 1;
    }
}
