#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E7CE0[];
void func_80111534(s32 arg0);

void func_801DC91C_ovl16(s32 arg0) {
    s32 new_var;

    if ((D_800E7CE0[*D_8004A7C4] != 0) && ((D_800E7CE0[*D_8004A7C4]--) <= 0)) {
        D_800E7CE0[*D_8004A7C4] = 0;
    }
    if (*D_8004A7C4 == 0) {
        new_var = *D_8004A7C4;
        func_80111534(new_var);
    }
}
