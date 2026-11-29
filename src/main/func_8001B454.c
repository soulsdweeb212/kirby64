#include "common.h"

/* identical to func_8001B234 (matched), with its names changed by decompdecomp */
void func_80019A30(f32 *, s32);
void func_8001B28C(f32 *, s32, f32, f32, f32, f32, f32);

void func_8001B454(s32 arg0, s32 arg1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6) {
    f32 m[16];
    func_8001B28C(m, arg1, a2, a3, a4, a5, a6);
    func_80019A30(m, arg0);
}

void func_8001B4AC(f32 *m, f32 x, f32 y, f32 z) {
    s32 i;
    m[0] = x;
    m[5] = y;
    m[10] = z;
    m[15] = 1.0f;
    for (i = 0; i < 4; i++) {
        if (i != 0) m[i * 4 + 0] = 0.0f;
        if (i != 1) m[i * 4 + 1] = 0.0f;
        if (i != 2) m[i * 4 + 2] = 0.0f;
        if (i != 3) m[i * 4 + 3] = 0.0f;
    }
}

void func_8001B6E4(f32 *m, f32 x, f32 y, f32 z) {
    s32 i;
    f32 *p = m;
    m[12] = x;
    m[13] = y;
    m[14] = z;
    for (i = 0; i < 3; i++) {
        if (i == 0) p[0] = 1.0f; else p[0] = 0.0f;
        if (i == 1) p[1] = 1.0f; else p[1] = 0.0f;
        if (i == 2) p[2] = 1.0f; else p[2] = 0.0f;
        if (i == 3) p[3] = 1.0f; else p[3] = 0.0f;
        p += 4;
    }
    m[15] = 1.0f;
}

void func_8001B540(s32 *m, f32 x, f32 y, f32 z) {
    s32 a, b, c;
    m[1] = 0;
    m[9] = 0;
    m[3] = 0;
    m[11] = 0;
    m[4] = 0;
    m[12] = 0;
    a = (s32)(x * 65536.0f);
    b = (s32)(y * 65536.0f);
    m[0] = a & 0xFFFF0000;
    m[8] = a << 16;
    m[2] = b >> 16;
    m[10] = b & 0xFFFF;
    m[6] = 0;
    m[14] = 0;
    m[7] = 1;
    m[15] = 0;
    c = (s32)(z * 65536.0f);
    m[5] = c & 0xFFFF0000;
    m[13] = c << 16;
}
