#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 x, y, z, d; } Plane;

s32 func_801057C4(Plane *plane, Vec3f *p0, Vec3f *p1, Vec3f *out) {
    f32 dx, dy, dz;
    f32 t;
    f32 denom;

    dx = p1->x - p0->x;
    dy = p1->y - p0->y;
    dz = p1->z - p0->z;
    denom = plane->x * dx + plane->y * dy + plane->z * dz;
    if (denom == 0.0f) {
        return 0;
    }
    t = -((plane->x * p0->x + plane->y * p0->y + plane->z * p0->z + plane->d) / denom);
    out->x = p0->x + dx * t;
    out->y = p0->y + dy * t;
    out->z = p0->z + dz * t;
    return 1;
}
