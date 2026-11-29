#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

s32 func_800196D4(Vec3f *a, Vec3f *b) {
    f32 d = b->x * a->x + b->y * a->y + b->z * a->z;

    if (d == 0.0f) {
        return 0;
    }
    if (d < 0.0f) {
        return -1;
    }
    return 1;
}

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

Vec3f *func_800195D8(Vec3f *v, Vec3f *n) {
    f32 d = (n->x * v->x + n->y * v->y + n->z * v->z) * -2.0f;

    v->x += n->x * d;
    v->y += n->y * d;
    v->z += n->z * d;
    return v;
}

void func_80018CA0(Vec3f *);

void func_80018F34(Vec3f *v, f32 s, Vec3f *w, f32 t) {
    v->x *= s;
    v->y *= s;
    v->z *= s;
    v->x += w->x * t;
    v->y += w->y * t;
    v->z += w->z * t;
    func_80018CA0(v);
}
