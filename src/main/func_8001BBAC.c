#include "common.h"

f32 func_8002D6E0(f32);
f32 func_80035810(f32);

void func_8001BBAC(f32 mf[4][4], f32 x, f32 y, f32 z) {
    f32 t;
    f32 sy, sz, cz, cy;
    f32 sx, cx;

    sx = func_8002D6E0(x);
    cx = func_80035810(x);
    sy = func_8002D6E0(y);
    cy = func_80035810(y);
    sz = func_8002D6E0(z);
    cz = func_80035810(z);

    mf[0][0] = cy * cz;
    mf[0][1] = cy * sz;
    mf[0][2] = -sy;
    mf[3][2] = 0.0f;
    t = sx * sy;
    mf[1][0] = t * cz - cx * sz;
    mf[1][1] = t * sz + cx * cz;
    mf[1][2] = sx * cy;
    mf[3][1] = 0.0f;
    t = cx * sy;
    mf[2][0] = t * cz + sx * sz;
    mf[2][1] = t * sz - sx * cz;
    mf[2][2] = cx * cy;
    mf[3][0] = 0.0f;
    mf[2][3] = 0.0f;
    mf[1][3] = 0.0f;
    mf[0][3] = 0.0f;
    mf[3][3] = 1.0f;
}
