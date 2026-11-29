#include "common.h"

f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_80019C60(f32 (*m)[4], s32);
void func_8001CDA0(f32 m[4][4], f32 angle);

void func_8001CDA0(f32 m[4][4], f32 angle) {
    f32 s = func_8002D6E0(angle);
    f32 c = func_80035810(angle);
    m[0][0] = c;
    m[2][2] = m[3][3] = 1.0f;
    m[1][0] = -s;
    m[1][1] = c;
    m[0][1] = s;
    m[0][3] = m[1][3] = m[2][3] = m[3][0] = m[3][1] = m[3][2] = m[0][2] = m[1][2] = m[2][0] = m[2][1] = 0.0f;
}

void func_8001CE30(s32 arg0, f32 angle) {
    f32 m[4][4];
    func_8001CDA0(m, angle);
    func_80019C60(m, arg0);
}

void func_8001CE68(f32 m[4][4], f32 x, f32 y, f32 z, f32 angle) {
    func_8001CDA0(m, angle);
    m[3][0] = x;
    m[3][1] = y;
    m[3][2] = z;
}

void func_8001CF00(f32 m[4][4], f32 angle) {
    f32 s = func_8002D6E0(angle);
    f32 c = func_80035810(angle);
    m[0][0] = c;
    m[1][1] = m[3][3] = 1.0f;
    m[0][2] = -s;
    m[2][2] = c;
    m[2][0] = s;
    m[0][3] = m[1][3] = m[2][3] = m[3][0] = m[3][1] = m[3][2] = m[0][1] = m[1][2] = m[1][0] = m[2][1] = 0.0f;
}
