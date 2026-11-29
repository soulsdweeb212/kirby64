#include "common.h"

/* identical to func_8001CB0C (matched), with its names changed by decompdecomp */
void func_80019C60(f32 (*m)[4], s32);
void func_8001CBF0(f32 m[4][4], f32 a, f32 b);

void func_8001CCBC(s32 arg0, f32 a, f32 b) {
    f32 m[4][4];
    func_8001CBF0(m, a, b);
    func_80019C60(m, arg0);
}
