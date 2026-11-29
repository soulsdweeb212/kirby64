#include "common.h"

void func_8001D934(f32 *out, f32 *p, f32 t) {
    f32 tt, u, a, b, c, d;
    f32 pad;

    u = 1.0f - t;
    tt = t * t;
    a = u * u * u;
    b = 3.0f * t * (u * u);
    d = tt * t;
    c = 3.0f * tt * u;

    out[0] = p[0] * a + p[3] * b + p[6] * c + p[9] * d;
    out[1] = p[1] * a + p[4] * b + p[7] * c + p[10] * d;
    out[2] = p[2] * a + p[5] * b + p[8] * c + p[11] * d;
}
