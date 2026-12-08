#include "common.h"

/* identical to func_8001B234 (matched), with its names changed by decompdecomp */
void func_80019A30(f32 *, s32);
void func_8001B28C(f32 *, s32, f32, f32, f32, f32, f32);

void func_8001B454(s32 arg0, s32 arg1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6) {
    f32 m[16];
    func_8001B28C(m, arg1, a2, a3, a4, a5, a6);
    func_80019A30(m, arg0);
}



