#include "common.h"

void func_8001D800(f32 *out, f32 *p, f32 t) {
    f32 e0, e1;
    f32 a, b, c, d;
    f32 u, tt;

    tt = t * t;
    u = 1.0f - t;
    a = -0.5f * u * u;
    b = (3.0f * tt - 4.0f * t) * 0.5f;
    c = (-3.0f * tt + 2.0f * t + 1.0f) * 0.5f;
    d = 0.5f * tt;

    out[0] = p[0] * a + p[3] * b + p[6] * c + p[9] * d;
    out[1] = p[1] * a + p[4] * b + p[7] * c + p[10] * d;
    out[2] = p[2] * a + p[5] * b + p[8] * c + p[11] * d;
}
