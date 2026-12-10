#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9720[];
s32 func_80018A44(s32);

s32 func_80204278_ovl8();                       /* extern */

void func_80204484_ovl8(s32 arg0) {
    s32 *temp_v0;
    s32 temp_v1;

    temp_v0 = &D_800E9720[*D_8004A7C4];
    temp_v1 = *temp_v0;
    if (temp_v1 == 0) {
        func_80204278_ovl8();
        D_800E9720[*D_8004A7C4] = func_80018A44(0x10) + 0x10;
        return;
    }
    *temp_v0 = temp_v1 - 1;
}
