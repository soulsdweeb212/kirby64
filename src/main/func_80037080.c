#include "common.h"

extern f32 D_80041CD0;
extern f32 D_80041CD4;

f32 func_80037080(s32 n) {
    f32 r = 1.0f;
    f32 x;

    if (n >= 0) {
        x = D_80041CD0;
    } else {
        x = D_80041CD4;
        n = -n;
    }
    while (n != 0) {
        if (n & 1) {
            r *= x;
        }
        x *= x;
        n >>= 1;
    }
    return r;
}
