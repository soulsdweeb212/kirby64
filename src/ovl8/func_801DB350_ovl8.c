#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
void func_80199F1C(s32);

void func_801DB350_ovl8(s32 arg0) {
    s32 temp_v0;

    func_80199F1C(arg0);
    temp_v0 = *D_8004A7C4;
    if (D_800E7880[temp_v0] == 1) {
        D_800E98E0[temp_v0] = 0x50;
    }
}
