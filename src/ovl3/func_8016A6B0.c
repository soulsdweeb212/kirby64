#include "common.h"

s32 func_80165F1C(s32);
extern s32 D_800E9C60[];
extern s32 D_8018E268[];
extern u8 D_8018E3C0[];

s32 func_8016A6B0(s32 arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (D_8018E3C0[i] != 0 && func_80165F1C(i) == arg0 && D_800E9C60[D_8018E268[i]] == 3) {
            return 1;
        }
    }
    return 0;
}
