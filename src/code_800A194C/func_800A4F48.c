#include "common.h"

typedef struct { f32 x, y, z; } Vec3f800A4F48;
extern f32 D_800D6ED0[4][4];

s32 func_800A4F48(s32 arg0, Vec3f800A4F48 *v, f32 maxX, f32 maxY) {
    f32 tx, ty;
    f32 w;
    f32 sx;

    w = 1.0f / (D_800D6ED0[0][3] * v->x + D_800D6ED0[1][3] * v->y + D_800D6ED0[2][3] * v->z + D_800D6ED0[3][3]);
    tx = D_800D6ED0[0][0] * v->x + D_800D6ED0[1][0] * v->y + D_800D6ED0[2][0] * v->z + D_800D6ED0[3][0];
    ty = D_800D6ED0[0][1] * v->x + D_800D6ED0[1][1] * v->y + D_800D6ED0[2][1] * v->z + D_800D6ED0[3][1];
    sx = tx * w;
    v->x = sx;
    v->y = ty * w;
    if (((sx < 0.0f) ? -v->x : v->x) < maxX) {
        w = (v->y < 0.f) ? -v->y : v->y;
        if (w < maxY) {
            return 1;
        }
    }
    return 0;
}
