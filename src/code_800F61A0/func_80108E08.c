#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    char pad0[0x14];
    f32 f14;
    f32 f18;
    char pad1C[8];
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    Vec3f c;
} G5;
typedef struct { f32 a, b, c, d; } Plane;
typedef struct { char pad[4]; f32 x, y, z, f10, f14, f18; } Obj5;
typedef struct {
    u32 flags : 13;
    u32 lo : 3;
    u32 rest : 16;
    s32 f4;
    s32 f8;
    Plane *fC;
} Col5;
extern G5 func_8012BD00;
extern f32 D_80128A94;
extern f32 sqrtf(f32);
extern s32 func_80108078(Vec3f *, Vec3f *, Plane *, f32, Vec3f *, f32 *, Plane **, s32 *, s32 *);

s32 func_80108E08(Obj5 *arg0, Col5 *arg1) {
    Plane *spB4;
    s32 spB0;
    Vec3f pos;
    Vec3f hit;
    Vec3f out;
    Vec3f probe;
    s32 sp7C;
    s32 ret;
    f32 dist;
    f32 h1;
    Vec3f d;
    f32 h2;
    f32 dx, dz;
    f32 ra, rb;
    s32 v1;

    spB4 = arg1->fC;
    spB0 = arg1->f8;
    sp7C = arg1->f4;
    pos.x = arg0->x;
    pos.y = arg0->y + arg0->f18;
    pos.z = arg0->z;
    probe = pos;
    ret = 1;
    if (!(arg1->flags & 0x200)) {
        h1 = -(spB4->a * pos.x + spB4->c * pos.z + spB4->d) / spB4->b;
        if (pos.y < h1) {
            probe.y = h1;
        }
    }
    switch (func_80108078(&func_8012BD00.c, &probe, arg1->fC, 1.0f, &hit, &dist, &spB4, &spB0, &sp7C)) {
    case 0:
        if (hit.y < pos.y) {
            arg1->flags = arg1->flags & ~0xE00;
            return 0;
        }
        out = hit;
        arg1->flags = (arg1->flags & ~0xE00) | 0x200;
        break;
    case 1:
        out = hit;
        arg1->flags = (arg1->flags & ~0xE00) | 0x200;
        break;
    case 2:
        d.x = pos.x - func_8012BD00.c.x;
        d.y = pos.y - func_8012BD00.c.y;
        d.z = pos.z - func_8012BD00.c.z;
        dist = dist / sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
        out.x = d.x * dist + hit.x;
        out.y = d.y * dist + hit.y;
        out.z = d.z * dist + hit.z;
        h2 = -(spB4->a * out.x + spB4->c * out.z + spB4->d) / spB4->b;
        if (out.y <= h2) {
            out.y = h2;
            v1 = 0x800;
            dx = out.x - hit.x;
            dz = out.z - hit.z;
            if (0.0f <= dx * func_8012BD00.f14 + dz * func_8012BD00.f18) {
                ra = func_8012BD00.f2C;
                rb = func_8012BD00.f30;
                v1 = 0x400;
            } else {
                ra = func_8012BD00.f24;
                rb = func_8012BD00.f28;
            }
            if (ra * ra + rb * rb < dx * dx + dz * dz) {
                ret = 0;
            } else {
                arg1->flags = (arg1->flags & ~0xE00) | v1;
            }
            break;
        }
        arg1->flags = arg1->flags & ~0xE00;
        return 0;
    }
    arg1->fC = spB4;
    arg1->f8 = spB0;
    arg1->f4 = sp7C;
    arg0->x = out.x;
    arg0->y = out.y - arg0->f18 + D_80128A94;
    arg0->z = out.z;
    return ret;
}
