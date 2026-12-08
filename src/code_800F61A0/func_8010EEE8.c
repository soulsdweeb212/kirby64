#include "common.h"

typedef struct { u8 pad[0xC]; f32 x, y, z; f32 r; f32 r2; } O;

s32 func_8010EEE8(O *a, O *b) {
    f32 s, d, n, t, e, f;
    s = a->r + b->r;
    d = a->x - b->x;
    if (s < d || d < (n = -s)) return 0;
    t = a->r2 + b->r;
    e = a->y - b->y;
    if (t < e || e < -t) return 0;
    f = a->z - b->z;
    if (s < f || f < n) return 0;
    return 1;
}

