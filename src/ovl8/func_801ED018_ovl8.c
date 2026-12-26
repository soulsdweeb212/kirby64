#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DD710[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];

s32 func_801ED018_ovl8(s32 arg0) {
    s32 i;

    for (i = 30; i < 60; i++) {
        if (i != *D_8004A7C4 && D_800DD710[i] != -1 && D_800E7730[i] == 0) {
            if (D_800E77A0[i] == 0x42 || D_800E77A0[i] == 0x4B || D_800E77A0[i] == 0x4C) {
                if (arg0 == D_800E7880[i]) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
