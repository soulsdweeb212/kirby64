#include "common.h"

s32 func_80153294(s32 a, s32 b, s32 c);
s32 func_801532CC(s32 a, s32 b);
s32 func_801532FC(s32 a);

f32 func_801542B8(s32 a, s32 b) {
    s32 i;
    u8 flags[3];
    f32 ret;

    if (func_801532CC(a, b) != 0) {
        if (func_801532FC(a) != 0) {
            return 9.0f;
        }
        return 8.0f;
    }
    for (i = 0; i < 3; i++) {
        if (func_80153294(a, b, i) != 0) {
            flags[i] = 1;
        } else {
            flags[i] = 0;
        }
    }
    ret = 0.0f;
    if (flags[0]) {
        ret += 4.0f;
    }
    if (flags[1]) {
        ret += 2.0f;
    }
    if (flags[2]) {
        ret += 1.0f;
    }
    return ret;
}
