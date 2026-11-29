#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
f32 func_8019B144(void);

s32 func_8019B258(f32 arg0) {
    f32 t = func_8019B144();
    return (D_800E2790[*D_8004A7C4] + arg0 < t) ? 1 : -1;
}
