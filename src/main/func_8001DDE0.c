#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_;
typedef struct { Vec3f_ p[3]; } Bez_;
typedef struct { u8 type; s16 count; s32 unk4; void *points; } Path_;

void func_8001DA48(Vec3f_ *, Bez_ *, f32);
void func_8001D800(Vec3f_ *, Vec3f_ *, f32);
void func_8001D514(Vec3f_ *, Vec3f_ *, s32, f32);

void func_8001DDE0(Vec3f_ *out, Path_ *path, f32 t) {
    s16 idx;
    f32 orig;
    Vec3f_ *p;

    if (t < 0.0f || t > 1.0f) {
        return;
    }
    orig = t;
    t *= path->count - 1;
    idx = t;
    t -= idx;
    switch (path->type) {
    case 0:
        if (orig == 1.0f) {
            idx--;
        }
        p = &((Vec3f_ *)path->points)[idx];
        out->x = p[1].x - p[0].x;
        out->y = p[1].y - p[0].y;
        out->z = p[1].z - p[0].z;
        break;
    case 1:
        func_8001DA48(out, &((Bez_ *)path->points)[idx], t);
        break;
    case 2:
        func_8001D800(out, &((Vec3f_ *)path->points)[idx], t);
        break;
    case 3:
        func_8001D514(out, &((Vec3f_ *)path->points)[idx], path->unk4, t);
        break;
    }
}
