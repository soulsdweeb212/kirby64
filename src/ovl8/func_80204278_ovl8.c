#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
s32 func_80018A44(s32);

void func_80204278_ovl8(void) {
    if (D_800E1B50[*D_8004A7C4][0x3C] != 0) {
        D_800E1B50[*D_8004A7C4][0x3C] = 0;
    }
    D_800E9020[*D_8004A7C4] = 0.0f;
    if (func_80018A44(2) == 0) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
    } else {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    }
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.125f;
}
