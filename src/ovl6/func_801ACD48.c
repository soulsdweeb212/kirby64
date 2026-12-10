#include "common.h"

extern s32 D_800E8E60[];

s32 func_801ACC34();                                /* extern */

s32 func_801ACD48(void) {
    s32 temp_v0;

    temp_v0 = func_801ACC34();
    if (temp_v0 == 0) {
        return 0;
    }
    D_800E8E60[temp_v0] = 1;
    return temp_v0;
}
