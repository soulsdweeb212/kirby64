#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800E9AA0[];
void func_801FB5D4_ovl8(void) {
    s32 temp_v0;
    s32 temp_a0;
    temp_v0 = D_800E9AA0[*D_8004A7C4];
    temp_a0 = temp_v0 - 4;
    if (temp_a0 >= 0) {
        D_800E9AA0[*D_8004A7C4] = temp_a0;
    } else {
        D_800E9AA0[*D_8004A7C4] = temp_v0 + 4;
    }
}
