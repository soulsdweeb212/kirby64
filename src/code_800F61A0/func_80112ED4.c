#include "common.h"

void func_80112ED4(f32 *m, f32 *o, f32 *v) {
    f32 x = v[0], y = v[1], z = v[2];
    o[0] = (m[0] * x + m[4] * y + m[8] * z) + m[12];
    o[1] = (m[1] * x + m[5] * y + m[9] * z) + m[13];
    o[2] = (m[2] * x + m[6] * y + m[10] * z) + m[14];
}
