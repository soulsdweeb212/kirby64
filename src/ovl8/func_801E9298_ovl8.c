#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];

s32 func_801E92DC_ovl8();                       /* extern */

void func_801E9298_ovl8(void) {
    if (D_800E7880[*D_8004A7C4] == 0xB) {
        func_801E92DC_ovl8();
    }
}
