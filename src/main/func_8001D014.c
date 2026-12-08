#include "common.h"

/* identical to func_8001B9B8 (matched), with its names changed by decompdecomp */
void func_8001CFC8(f32 *m, f32 a, f32 b, f32 c, f32 d);
void func_80019C60(f32 *m, s32 arg1);
void func_8001B5E4(f32 *m, f32 a, f32 b, f32 c);
void func_8001BBAC(f32 *m, f32 a, f32 b, f32 c);

void func_8001D014(s32 arg0, f32 a, f32 b, f32 c, f32 d) {
    f32 m[16];
    func_8001CFC8(m, a, b, c, d);
    func_80019C60(m, arg0);
}



