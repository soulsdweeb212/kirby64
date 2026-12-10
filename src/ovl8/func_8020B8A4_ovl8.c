#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
void func_800B1EC8(s32, void *);
void func_8020B420_ovl8(s32 arg0);

s32 func_8020BA70_ovl8();                           /* extern */

void func_8020B8A4_ovl8(void) {
    if ((D_800E98E0[*D_8004A7C4] != 0) && (func_8020BA70_ovl8() != 0)) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8020B420_ovl8);
    }
}
