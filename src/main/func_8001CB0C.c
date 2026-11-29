#include "common.h"

void func_80019C60(f32 (*m)[4], s32);
void func_8001CA40(f32 m[4][4], f32 a, f32 b);

void func_8001CB0C(s32 arg0, f32 a, f32 b) {
    f32 m[4][4];
    func_8001CA40(m, a, b);
    func_80019C60(m, arg0);
}
