#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
void func_800B1EC8(s32, void *);
void func_801F2CF0_ovl8(s32 arg0);

void func_801F3158_ovl8(s32 arg0) {
    D_800E98E0[*D_8004A7C4]--;
    if (D_800E98E0[*D_8004A7C4] == 0x12) {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F2CF0_ovl8);
    }
}
