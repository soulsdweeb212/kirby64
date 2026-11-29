#include "common.h"

void func_8001D6A0(f32 *out, f32 *p, f32 t) {
    f32 tt, u, ttt;
    f32 a, b, c, d;
    f32 pad;

    u = 1.0f - t;
    tt = t * t;
    ttt = tt * t;
    a = (1.0f / 6.0f) * u * u * u;
    b = (3.0f * ttt - 6.0f * tt + 4.0f) * (1.0f / 6.0f);
    c = ((tt - ttt + t) * 3.0f + 1.0f) * (1.0f / 6.0f);
    d = (1.0f / 6.0f) * ttt;

    out[0] = p[0] * a + p[3] * b + p[6] * c + p[9] * d;
    out[1] = p[1] * a + p[4] * b + p[7] * c + p[10] * d;
    out[2] = p[2] * a + p[5] * b + p[8] * c + p[11] * d;
}
