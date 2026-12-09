#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9AA0[];

s32 func_8020EAD4_ovl8();                       /* extern */

void func_8020E650_ovl8(void) {
    if (D_800E9AA0[*D_8004A7C4] != 0) {
        func_8020EAD4_ovl8();
    }
}
