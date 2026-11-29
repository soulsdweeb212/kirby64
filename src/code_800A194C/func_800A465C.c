#include "common.h"

f32 func_8002D6E0(f32);
f32 func_80035810(f32);

void func_800A465C(f32 mf[4][4], f32 x, f32 y, f32 z) {
    f32 t;
    f32 sy, sz, cz, cy;
    f32 sx, cx;

    sx = func_8002D6E0(x);
    cx = func_80035810(x);
    sy = func_8002D6E0(y);
    cy = func_80035810(y);
    sz = func_8002D6E0(z);
    cz = func_80035810(z);

    mf[0][0] = cz * cy;
    t = cz * sy;
    mf[0][1] = sz * cx + t * sx;
    mf[0][2] = sz * sx - t * cx;
    mf[1][0] = -sz * cy;
    t = sz * sy;
    mf[1][1] = cz * cx - t * sx;
    mf[1][2] = cz * sx + t * cx;
    mf[2][0] = sy;
    mf[2][1] = -cy * sx;
    mf[2][2] = cy * cx;
    mf[3][2] = 0.0f;
    mf[3][1] = 0.0f;
    mf[3][0] = 0.0f;
    mf[2][3] = 0.0f;
    mf[1][3] = 0.0f;
    mf[0][3] = 0.0f;
    mf[3][3] = 1.0f;
}
