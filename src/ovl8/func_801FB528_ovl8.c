#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9AA0[];
s32 func_80018A44(s32);

void func_801FB528_ovl8(void) {
    s32 sp1C;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;
    s32 var_v1_2;

    sp1C = D_800E9AA0[*D_8004A7C4];
    temp_v0 = func_80018A44(2);
    var_v1 = temp_v0;
    if (temp_v0 == 0) {
        var_v1 = -1;
    }
    temp_v0_2 = var_v1 + sp1C;
    if (temp_v0_2 >= 8) {
        D_800E9AA0[*D_8004A7C4] = 0;
        return;
    }
    var_v1_2 = (temp_v0_2 < 0) ? 7 : temp_v0_2;
    D_800E9AA0[*D_8004A7C4] = var_v1_2;
}
