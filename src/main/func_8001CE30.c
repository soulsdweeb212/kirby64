#include "common.h"

f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_80019C60(f32 (*m)[4], s32);
void func_8001CDA0(f32 m[4][4], f32 angle);

void func_8001CDA0(f32 m[4][4], f32 angle);

void func_8001CE30(s32 arg0, f32 angle) {
    f32 m[4][4];
    func_8001CDA0(m, angle);
    func_80019C60(m, arg0);
}


