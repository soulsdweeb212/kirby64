#include "common.h"

void func_8001B6E4(f32 *m, f32 x, f32 y, f32 z) {
    f32 *p;
    s32 i;
    m[12] = x;
    m[13] = y;
    m[14] = z;
    for (i = 0, p = m; i < 3; i++, p += 4) {
        if (i == 0) p[0] = 1.0f; else p[0] = 0.0f;
        if (i == 1) p[1] = 1.0f; else p[1] = 0.0f;
        if (i == 2) p[2] = 1.0f; else p[2] = 0.0f;
        if (i == 3) p[3] = 1.0f; else p[3] = 0.0f;
    }
    m[15] = 1.0f;
}
