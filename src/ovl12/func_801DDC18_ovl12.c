#include "common.h"

extern s32 D_800E8E60[];

s32 func_8019DD78();                                /* extern */

s32 func_801DDC18_ovl12(void) {
    s32 temp_v0;

    temp_v0 = func_8019DD78();
    if (temp_v0 != -1) {
        D_800E8E60[temp_v0] = 0;
    }
    return temp_v0;
}
