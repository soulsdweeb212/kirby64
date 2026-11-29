#include "common.h"

f32 func_800185E4(f32);
extern f32 D_80040C40;
extern f32 D_80040C44;

#define SIGN_8001870C(x) ((x) < 0.0f ? -1 : 1)
#define ABS_8001870C(x) ((x) < 0.0f ? -(x) : (x))

f32 func_8001870C(f32 y, f32 x) {
    f32 t;
    s32 s;

    if (x > 0.0f) {
        return func_800185E4(y / x);
    }
    if (x < 0.0f) {
        s = SIGN_8001870C(y);
        t = y / x;
        return (D_80040C40 - func_800185E4(ABS_8001870C(t))) * s;
    }
    if (y != 0.0f) {
        return SIGN_8001870C(y) * D_80040C44;
    }
    return 0.0f;
}
