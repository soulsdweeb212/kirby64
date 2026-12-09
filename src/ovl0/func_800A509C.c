#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
extern f32 D_800D6ED0[4][4];

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

s32 func_800A509C(s32 arg0, Vec3f *v, f32 w, f32 h, f32 d) {
    f32 tx, ty, tz;
    f32 inv;

    tx = (D_800D6ED0[0][0] * v->x + D_800D6ED0[1][0] * v->y + D_800D6ED0[2][0] * v->z) + D_800D6ED0[3][0];
    ty = (D_800D6ED0[0][1] * v->x + D_800D6ED0[1][1] * v->y + D_800D6ED0[2][1] * v->z) + D_800D6ED0[3][1];
    tz = (D_800D6ED0[0][2] * v->x + D_800D6ED0[1][2] * v->y + D_800D6ED0[2][2] * v->z) + D_800D6ED0[3][2];
    inv = (D_800D6ED0[0][3] * v->x + D_800D6ED0[1][3] * v->y + D_800D6ED0[2][3] * v->z) + D_800D6ED0[3][3];
    inv = 1.0f / inv;
    v->x = tx * inv;
    v->y = ty * inv;
    v->z = tz * inv;
    if (w != 0.0f && h != 0.0f && d != 0.0f) {
        if (ABSF(v->x) < w && ABSF(v->y) < h && 0 < v->z && v->z < d) {
            return 1;
        }
    }
    return 0;
}
