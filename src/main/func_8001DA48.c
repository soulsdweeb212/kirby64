#include "common.h"

void func_8001DA48(f32 *out, f32 *p, f32 t) {
    f32 u, d, a, b, c, tt;

    tt = t * t;
    u = t - 1.0f;
    a = -3.0f * u * u;
    d = 3.0f * tt;
    b = ((1.0f - 4.0f * t) + d) * 3.0f;
    c = ((2.0f * t) - d) * 3.0f;

    out[0] = p[0] * a + p[3] * b + p[6] * c + p[9] * d;
    out[1] = p[1] * a + p[4] * b + p[7] * c + p[10] * d;
    out[2] = p[2] * a + p[5] * b + p[8] * c + p[11] * d;
}
