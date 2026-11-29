#include "common.h"

extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern s32 D_8018ED90[4];

void func_8017A670(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_800E9C60[D_8018ED90[i]] = 0;
        D_800E9E20[D_8018ED90[i]] = 0;
        D_800EA1A0[D_8018ED90[i]] = 0;
    }
}
