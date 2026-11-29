#include "common.h"

f32 func_8002D6E0(f32);
f32 func_80035810(f32);

f32 *func_80019090(f32 *v, s32 axis, f32 angle) {
    f32 x, y, z;
    f32 s, c;

    s = func_8002D6E0(angle);
    c = func_80035810(angle);
    switch (axis) {
    case 1:
        x = v[0];
        y = v[1] * c - v[2] * s;
        z = v[2] * c + v[1] * s;
        break;
    case 2:
        x = v[2] * s + v[0] * c;
        y = v[1];
        z = v[2] * c - v[0] * s;
        break;
    case 4:
        x = v[0] * c - v[1] * s;
        y = v[1] * c + v[0] * s;
        z = v[2];
        break;
    }
    v[0] = x;
    v[1] = y;
    v[2] = z;
    return v;
}
