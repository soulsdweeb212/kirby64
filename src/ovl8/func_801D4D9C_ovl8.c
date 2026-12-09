#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9AA0[];

void func_801D4D9C_ovl8(s32 arg0) {
    s32 *temp_v0;

    temp_v0 = &D_800E9AA0[*D_8004A7C4];
    *temp_v0 |= 1;
}
