#include "common.h"

typedef struct { f32 x, y, z; } V3;
extern f32 func_80018D3C(V3 *);
extern f32 func_80018890(f32);
f32 func_80018FBC(V3 *a, V3 *b) {
    volatile f32 pad[2];
    f32 la = func_80018D3C(a);
    f32 d = func_80018D3C(b) * la;
    f32 c;
    if (d != 0.0f) {
        c = (a->x * b->x + a->y * b->y + a->z * b->z) / d;
        if (c > 1.0f) {
            c = 1.0f;
        }
        if (c < -1.0f) {
            c = -1.0f;
        }
        return func_80018890(c);
    }
    return 0.0f;
}
