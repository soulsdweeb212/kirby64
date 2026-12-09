#include "common.h"

typedef struct { u8 pad[0x19C]; f32 f19C; } StateB2;
extern StateB2 func_80129258;

/* NOTE: 0.1f/0.2f/0.3f are placeholders for rodata D_8012883C/D_80128840/D_80128844 (not split yet) */
s32 func_800FC03C(f32 *cur, f32 *target, f32 *speed) {
    f32 c, t;

    if (9999.0f == *speed) {
        *cur = *target;
        return 1;
    }
    if (9999.0f == *target || (-9999.0f) == *target) {
        return 1;
    }
    c = *cur + 2e+04f;
    t = *target + 2e+04f;
    *speed += func_80129258.f19C;
    if (20.0f <= *speed) {
        *speed = 20;
    }
    if (c < t) {
        c += *speed;
        if (t <= c) {
            *speed = 9999.0f;
            *cur = *target;
            return 1;
        }
    } else {
        c -= *speed;
        if (c <= t) {
            *speed = 9999.0f;
            *cur = *target;
            return 1;
        }
    }
    *cur = c - 2e+04f;
    return 0;
}
