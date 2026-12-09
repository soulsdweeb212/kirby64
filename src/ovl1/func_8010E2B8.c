#include "common.h"

void func_8010E2B8(f32 mf[4][4], f32 x, f32 y, f32 z, f32 sx, f32 sy, f32 sz) {
    mf[3][0] = x;
    mf[3][1] = y;
    mf[3][2] = z;
    mf[0][0] = sx;
    mf[1][1] = sy;
    mf[2][2] = sz;
    mf[0][1] = mf[0][2] = mf[0][3] = mf[1][0] = mf[1][2] = mf[1][3] = mf[2][0] = mf[2][1] = mf[2][3] = 0.0f;
    mf[3][3] = 1.0f;
}
