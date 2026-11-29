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

void func_8010E2B8(f32 *a, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6) {
    f32 z = 0.0f;
    a[12] = a1;
    a[13] = a2;
    a[14] = a3;
    a[0] = a4;
    a[5] = a5;
    a[1] = z;
    a[2] = z;
    a[3] = z;
    a[4] = z;
    a[6] = z;
    a[7] = z;
    a[8] = z;
    a[9] = z;
    a[11] = z;
    a[15] = 1.0f;
    a[10] = a6;
}
