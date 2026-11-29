#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
f32 func_8019B144(void);

s32 func_8019B204(void) {
    s32 ret;

    if (D_800E2790[*D_8004A7C4] < D_800E2790[0] + 20.0f) {
        ret = 1;
    } else {
        ret = -1;
    }
    return ret;
}

s32 func_8019B258(f32 arg0) {
    f32 t = func_8019B144();
    s32 ret;

    if (D_800E2790[*D_8004A7C4] + arg0 < t) {
        ret = 1;
    } else {
        ret = -1;
    }
    return ret;
}
