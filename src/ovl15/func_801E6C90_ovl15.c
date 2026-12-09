#include "common.h"

extern s32 D_800DD710[];
extern s32 D_800E0D50[], D_800E83E0[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern f32 D_800E7B20[];
s32 func_801E6C90_ovl15(void) {
    s32 i;
    for (i = 14; i < 60; i++) {
        if (D_800DD710[i] != -1 && D_800E7730[i] == 4 && D_800E77A0[i] == 0x36
            && 0.2f < D_800E7B20[i] && D_800E7B20[i] < 9999.0f
            && D_800E83E0[i] != 1 && D_800E0D50[i] != 0) {
            return 1;
        }
    }
    return 0;
}
