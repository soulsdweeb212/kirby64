#include "common.h"

typedef struct Vec3f {
    f32 x, y, z;
} Vec3f;

s32 func_800197EC(Vec3f *a, Vec3f *b, Vec3f *c) {
    f32 d = b->x * (c->x - a->x) + b->y * (c->y - a->y) + b->z * (c->z - a->z);
    if (d != 0.0f) {
        return (d < 0.0f) ? -1 : 1;
    }
    return 0;
}
