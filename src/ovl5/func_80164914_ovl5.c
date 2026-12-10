#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800EA520[];
extern u8 D_8012E7C5;

s32 func_800A22D4(s32);                         /* extern */
s32 func_800B1900(s32);                         /* extern */

void func_80164914_ovl5(s32 arg0) {
    s32 temp_a0;
    s32 var_v0;

    if (D_8012E7C5 != 0x1A) {
        var_v0 = *D_8004A7C4;
        temp_a0 = D_800EA520[var_v0];
        if (temp_a0 != 0) {
            func_800A22D4(temp_a0);
            var_v0 = *D_8004A7C4;
        }
        func_800B1900(var_v0 & 0xFFFF);
    }
}
