#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

s32 func_800196D4(Vec3f *a, Vec3f *b);

Vec3f *func_80019648(Vec3f *v, Vec3f *n);

Vec3f *func_800195D8(Vec3f *v, Vec3f *n);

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
