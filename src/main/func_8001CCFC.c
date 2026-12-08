#include "common.h"

/* identical to func_8001CB4C (matched), with its names changed by decompdecomp */
void func_80019C60(f32 *m, s32 arg1);
void func_8001CBF0(f32 *m, f32 a, f32 b);
void func_8001C8B8(f32 *m, f32 x, f32 y, f32 z, f32 a, f32 b, f32 c);
void func_8001CCFC(f32 *m, f32 x, f32 y, f32 z, f32 a, f32 b);

void func_8001C90C(s32 arg0, f32 x, f32 y, f32 z, f32 a, f32 b, f32 c);

void func_8001CCFC(f32 *m, f32 x, f32 y, f32 z, f32 a, f32 b) {
    func_8001CBF0(m, a, b);
    m[12] = x;
    m[13] = y;
    m[14] = z;
}


