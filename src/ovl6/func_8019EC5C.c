#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { V3 a; V3 b; V3 c; f32 d; f32 pad; s32 e; } S;

void func_8019EC5C(S *arg0) {
    f32 n;
    f32 dy;
    f32 v;
    f32 t;
    f32 dx;
    f32 dz;

    n = arg0->e + 1;
    dx = arg0->b.x - arg0->a.x;
    dy = arg0->b.y - arg0->a.y;
    dz = arg0->b.z - arg0->a.z;
    arg0->c.x = dx / arg0->e;
    arg0->c.y = dz / arg0->e;
    v = -arg0->d * (n * 0.5f);
    t = (dy < 0.0f ? -dy : dy) / n - v;
    if (dy <= 0.0f) {
        t -= v;
    } else {
        t += 2.0f * v;
        if (t > 0.0f) {
            t = -t;
        }
    }
    arg0->c.z = -t;
    if (dy > 0.0f) {
        arg0->d = arg0->d;
    } else {
        arg0->d = 2.0f * arg0->d;
    }
}
