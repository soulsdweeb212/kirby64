#include "common.h"

f32 func_8002D6E0(f32);
f32 func_80035810(f32);

void func_8001CA40(f32 m[4][4], f32 x, f32 y) {
    f32 sinx;
    f32 siny;
    f32 cosx;
    f32 cosy;

    sinx = func_8002D6E0(x);
    cosx = func_80035810(x);
    siny = func_8002D6E0(y);
    cosy = func_80035810(y);

    m[0][0] = cosx * cosy;
    m[0][1] = cosx * siny;
    m[0][2] = -sinx;
    m[1][0] = -siny;
    m[1][1] = cosy;
    m[1][2] = 0.0f;
    m[2][0] = sinx * cosy;
    m[2][1] = sinx * siny;
    m[2][2] = cosx;
    m[0][3] = m[1][3] = m[2][3] = m[3][0] = m[3][1] = m[3][2] = 0.0f;
    m[3][3] = 1.0f;
}
