#include "common.h"

typedef struct Vec3f {
    f32 x, y, z;
} Vec3f;

extern s32 *D_8009646C;
void func_800233F4(s32, u8, s32, s32);
void func_80018D3C(Vec3f *);
f32 func_80018CA0(Vec3f *);

Vec3f *func_80019740(Vec3f *a, Vec3f *b, Vec3f *out) {
    Vec3f *ret;
    out->x = a->y * b->z - a->z * b->y;
    out->y = a->z * b->x - a->x * b->z;
    out->z = a->x * b->y - a->y * b->x;
    ret = NULL;
    if (func_80018CA0(out) != 0.0f) {
        ret = out;
    }
    return ret;
}

s32 func_800197EC(Vec3f *a, Vec3f *b, Vec3f *c) {
    f32 d = b->x * (c->x - a->x) + b->y * (c->y - a->y) + b->z * (c->z - a->z);
    if (d == 0.0f) {
        return 0;
    }
    if (d < 0.0f) {
        return -1;
    }
    return 1;
}

void func_80019870(Vec3f *a, Vec3f *b) {
    Vec3f v;
    v.x = b->x - a->x;
    v.y = b->y - a->y;
    v.z = b->z - a->z;
    func_80018D3C(&v);
}

void func_80020D58(s32 a, s32 b) {
    u8 v = b;
    s32 p;
    if (v >= 0x80) {
        v = 0x7F;
    }
    p = D_8009646C[a];
    if (p != 0) {
        func_800233F4(p, v, v, a);
    }
}
