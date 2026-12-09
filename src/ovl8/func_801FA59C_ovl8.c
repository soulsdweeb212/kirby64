#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9E20[];

s32 func_8019D958(s32);                         /* extern */

void func_801FA59C_ovl8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = *D_8004A7C4;
    if (D_800E9E20[temp_v0] != 0) {
        func_8019D958(temp_v0 & 0xFFFF);
    }
}
