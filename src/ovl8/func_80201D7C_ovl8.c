#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern s32 D_800E83E0[];

s32 func_801AE7E0(s32);                     /* extern */

void func_80201D7C_ovl8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = *D_8004A7C4;
    if ((D_800E7880[temp_v0] != 0xFF) && (D_800E83E0[temp_v0] == 3)) {
        func_801AE7E0(3);
    }
}
