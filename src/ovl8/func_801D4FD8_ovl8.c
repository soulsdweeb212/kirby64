#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E98E0[];
void func_800B33F4(void);

void func_801D4FD8_ovl8(s32 arg0) {
    func_800B33F4();
    D_800E98E0[*D_8004A7C4] = 0x1E;
    D_800DDC50[*D_8004A7C4] = 2;
}
