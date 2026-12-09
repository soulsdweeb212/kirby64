#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern s32 D_800E9FE0[];
void func_8019F3B0(void);
s32 func_801A0D74(s32);

void func_801EFDAC_ovl8(s32 arg0) {
    s32 var_v0;

    var_v0 = *D_8004A7C4;
    if (D_800E7880[var_v0] != 0xA) {
        func_801A0D74(arg0);
        var_v0 = *D_8004A7C4;
    }
    if (D_800E9FE0[var_v0] != 0) {
        func_8019F3B0();
    }
}
