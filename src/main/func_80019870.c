#include "common.h"

typedef struct Vec3f {
    f32 x, y, z;
} Vec3f;

extern s32 *D_8009646C;
void func_800233F4(s32, u8, s32, s32);
void func_80018D3C(Vec3f *);
f32 func_80018CA0(Vec3f *);

Vec3f *func_80019740(Vec3f *a, Vec3f *b, Vec3f *out);

s32 func_800197EC(Vec3f *a, Vec3f *b, Vec3f *c);

void func_80019870(Vec3f *a, Vec3f *b) {
    Vec3f v;
    v.x = b->x - a->x;
    v.y = b->y - a->y;
    v.z = b->z - a->z;
    func_80018D3C(&v);
}

