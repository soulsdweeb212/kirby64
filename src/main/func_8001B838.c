#include "common.h"

void func_80034C50(f32 *, f32 *, f32 *);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);

void func_8001B838(f32 mf[4][4], f32 a, f32 x, f32 y, f32 z) {
    f32 sine;
    f32 cosine;
    f32 ab, bc, ca;
    f32 yy;
    f32 xx, zz, t;

    func_80034C50(&x, &y, &z);
    sine = func_8002D6E0(a);
    cosine = func_80035810(a);
    t = 1 - cosine;
    ab = x * y * t;
    bc = y * z * t;
    ca = z * x * t;

    xx = x * x;
    mf[0][0] = (1.0f - xx) * cosine + xx;
    mf[2][1] = bc - x * sine;
    mf[1][2] = x * sine + bc;

    yy = y * y;
    mf[1][1] = (1.0f - yy) * cosine + yy;
    mf[2][0] = y * sine + ca;
    mf[0][2] = ca - y * sine;

    zz = z * z;
    mf[2][2] = (1.0f - zz) * cosine + zz;
    mf[1][0] = ab - z * sine;
    mf[0][1] = z * sine + ab;

    mf[0][3] = 0.0f;
    mf[1][3] = 0.0f;
    mf[2][3] = 0.0f;
    mf[3][0] = 0.0f;
    mf[3][1] = 0.0f;
    mf[3][2] = 0.0f;
    mf[3][3] = 1;
}
