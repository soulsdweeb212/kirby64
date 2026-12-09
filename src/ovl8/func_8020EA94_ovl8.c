#include "common.h"

extern s32 D_800EC2E0[];

s32 func_801AE7E0(s32);                         /* extern */

void func_8020EA94_ovl8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_801AE7E0(0);
    if (temp_v0 != -1) {
        D_800EC2E0[temp_v0] = arg0;
    }
}
