#include "common.h"

extern s32 D_800DDA90[];
extern s32 D_800E0D50[];

s32 func_801AC9D0();                                /* extern */

s32 func_801ACC34(void) {
    s32 temp_v0;

    temp_v0 = func_801AC9D0();
    if (temp_v0 == 0) {
        return 0;
    }
    if (D_800E0D50[D_800E0D50[temp_v0]] == 0) {
        D_800DDA90[temp_v0] = 0x23;
    }
    return temp_v0;
}
