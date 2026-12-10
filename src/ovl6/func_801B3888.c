#include "common.h"

extern s32 D_800E8920[];

extern s32 D_801D0A98;

void func_801B3888(s32 arg0) {
    if (*D_800E8920 == 0) {
        if (D_801D0A98 == 0) {
            D_801D0A98 = 1;
        }
    } else {
        D_801D0A98 = 0;
    }
}
