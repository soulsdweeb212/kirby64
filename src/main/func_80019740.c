#include "common.h"

typedef struct Vec3f {
    f32 x, y, z;
} Vec3f;

extern s32 *D_8009646C;
void func_800233F4(s32, u8);
f32 func_80018CA0(Vec3f *);

Vec3f *func_80019740(Vec3f *a, Vec3f *b, Vec3f *out) {
    out->x = a->y * b->z - a->z * b->y;
    out->y = a->z * b->x - a->x * b->z;
    out->z = a->x * b->y - a->y * b->x;
    return (func_80018CA0(out) != 0.0f) ? out : NULL;
}


