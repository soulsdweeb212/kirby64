#include "common.h"

extern s32 D_800EC2E0[];

s32 func_801AE7E0(s32);                         /* extern */

void func_802142C4_ovl8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_801AE7E0(6);
    if (temp_v0 != -1) {
        D_800EC2E0[temp_v0] = arg0;
    }
}
