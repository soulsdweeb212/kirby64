#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);

s32 func_80213FDC_ovl8();                           /* extern */
extern s32 func_80213708_ovl8;

void func_80213854_ovl8(void) {
    if (func_80213FDC_ovl8() != 0) {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_80213708_ovl8);
    }
}
