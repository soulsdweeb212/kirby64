#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
f32 func_8019B144(void);

s32 func_8019B20C(void) {
    s32 ret;

    if (D_800E2790[*D_8004A7C4] < D_800E2790[0] + 20.0f) {
        ret = 1;
    } else {
        ret = -1;
    }
    return ret;
}

