#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_A6208;

void func_800A6208(f32 m[4][3], Vec3f_A6208 *v) {
    Vec3f_A6208 t;

    t.x = m[0][0] * v->x + m[1][0] * v->y + m[2][0] * v->z + m[3][0];
    t.y = m[0][1] * v->x + m[1][1] * v->y + m[2][1] * v->z + m[3][1];
    t.z = m[0][2] * v->x + m[1][2] * v->y + m[2][2] * v->z + m[3][2];
    *v = t;
}
