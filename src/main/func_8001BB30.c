#include "common.h"

/* identical to func_8001A488 (matched), with its names changed by decompdecomp */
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

void func_80019C60(f32 *m, s32 arg1);
void func_8001A964(f32 *m, s32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k);
void func_8001A504(f32 *m, s32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j);
void func_8001BAC4(f32 *m, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j);

void func_8001AD90(s32 arg0, s32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k) {
    f32 m[16];
    func_8001A964(m, a, b, c, d, e, f, g, h, i, j, k);
    func_80019C60(m, arg0);
}

void func_8001A8EC(s32 arg0, s32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j) {
    f32 m[16];
    func_8001A504(m, a, b, c, d, e, f, g, h, i, j);
    func_80019C60(m, arg0);
}

void func_8001BB30(s32 arg0, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j) {
    f32 m[16];
    func_8001BAC4(m, a, b, c, d, e, f, g, h, i, j);
    func_80019C60(m, arg0);
}
