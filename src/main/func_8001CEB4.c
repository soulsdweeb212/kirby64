#include "common.h"

/* identical to func_8001B9B8 (matched), with its names changed by decompdecomp */
void func_8001CE68(f32 *m, f32 a, f32 b, f32 c, f32 d);
void func_80019C60(f32 *m, s32 arg1);
void func_8001B5E4(f32 *m, f32 a, f32 b, f32 c);
void func_8001BBAC(f32 *m, f32 a, f32 b, f32 c);

void func_8001CEB4(s32 arg0, f32 a, f32 b, f32 c, f32 d) {
    f32 m[16];
    func_8001CE68(m, a, b, c, d);
    func_80019C60(m, arg0);
}

void func_8001BA04(f32 *m, f32 x, f32 y, f32 z, f32 a, f32 b, f32 c, f32 d) {
    func_8001CE68(m, a, b, c, d);
    m[12] = x;
    m[13] = y;
    m[14] = z;
}

void func_8001BAC4(f32 *m, f32 x, f32 y, f32 z, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g) {
    func_8001CE68(m, a, b, c, d);
    m[12] = x;
    m[13] = y;
    m[14] = z;
    func_8001B5E4(m, e, f, g);
}

void func_8001BF88(f32 *m, f32 x, f32 y, f32 z, f32 a, f32 b, f32 c) {
    func_8001BBAC(m, a, b, c);
    m[12] = x;
    m[13] = y;
    m[14] = z;
}
