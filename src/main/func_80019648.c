#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

s32 func_800196D4(Vec3f *a, Vec3f *b);

Vec3f *func_80019648(Vec3f *v, Vec3f *n) {
    f32 d = n->x * v->x + n->y * v->y + n->z * v->z;

    if (d < 0.0f) {
        d *= -2.0f;
        v->x += n->x * d;
        v->y += n->y * d;
        v->z += n->z * d;
    }
    return v;
}


void func_80018CA0(Vec3f *);

