#include "common.h"

void func_8001B5E4(f32 m[4][4], f32 x, f32 y, f32 z) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (m[0][i] != 0.0f) {
            m[0][i] *= x;
        }
    }
    for (i = 0; i < 4; i++) {
        if (m[1][i] != 0.0f) {
            m[1][i] *= y;
        }
    }
    for (i = 0; i < 4; i++) {
        if (m[2][i] != 0.0f) {
            m[2][i] *= z;
        }
    }
}
