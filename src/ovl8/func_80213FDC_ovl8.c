#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E50;
extern f32 D_800E6F5C[][4];
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
void func_80169430_ovl5(s32, s32, s32, s32);
extern s32 D_801CA5E0;

s32 func_80213FDC_ovl8(s32 arg0) {
    func_80111550(*D_8004A7C4);
    func_80111ECC(func_80111C88(&D_801CA5E0, *D_8004A7C4));
    if ((D_800E6F5C[*D_8004A7C4][0] < 40.0f) && (D_800D6E50 != 0.0f)) {
        func_80169430_ovl5(0, 0, 0, 8);
        return 1;
    }
    return 0;
}
