#include "common.h"

f32 func_8001870C(f32, f32);

f32 func_800A52F0(f32 x, f32 y) {
    f32 a;
    f32 base;
    f32 limit;
    f32 r;
    s32 ys;
    s32 xs;

    a = func_8001870C((x < 0) ? -x : x, (y < 0) ? -y : y);
    ys = y < 0.0f;
    if (ys) {
        base = 3.1415927f;
        xs = x < 0.0f;
        limit = 6.2831855f;
    } else {
        xs = x < 0.0f;
        if (xs) {
            base = limit = 6.2831855f;
        } else {
            base = 0.0f;
            limit = 6.2831855f;
        }
    }
    if (ys != xs) {
        r = base - a;
    } else {
        r = base + a;
    }
    if (limit < r) {
        r -= limit;
    }
    return r;
}
