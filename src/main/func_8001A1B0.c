#include "common.h"

typedef struct M { f32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34, f38, f3C; } M;
typedef struct V3 { f32 x, y, z; } V3;
f32 sqrtf(f32);
void func_800191F8(V3 *, V3 *, s32);

void func_8001A1B0(M *m, f32 ex, f32 ey, f32 ez, f32 ax, f32 ay, f32 az, s32 arg7, f32 ux, f32 uy, f32 uz) {
    f32 inv;
    V3 f;
    V3 s;

    f.x = ax - ex;
    f.y = ay - ey;
    f.z = az - ez;
    inv = -1.0f / sqrtf(f.x * f.x + f.y * f.y + f.z * f.z);
    f.x *= inv;
    f.y *= inv;
    f.z *= inv;
    s.x = uy * f.z - uz * f.y;
    s.y = uz * f.x - ux * f.z;
    s.z = ux * f.y - uy * f.x;
    inv = 1.0f / sqrtf(s.x * s.x + s.y * s.y + s.z * s.z);
    s.x *= inv;
    s.y *= inv;
    s.z *= inv;
    func_800191F8(&s, &f, arg7);
    ux = f.y * s.z - f.z * s.y;
    uy = f.z * s.x - f.x * s.z;
    uz = f.x * s.y - f.y * s.x;
    inv = 1.0f / sqrtf(ux * ux + uy * uy + uz * uz);
    ux *= inv;
    uy *= inv;
    uz *= inv;
    m->f0 = s.x;
    m->f10 = s.y;
    m->f20 = s.z;
    m->f30 = -(ex * s.x + ey * s.y + ez * s.z);
    m->f4 = ux;
    m->f14 = uy;
    m->f24 = uz;
    m->f34 = -(ex * ux + ey * uy + ez * uz);
    m->f8 = f.x;
    m->f18 = f.y;
    m->f28 = f.z;
    m->f38 = -(ex * f.x + ey * f.y + ez * f.z);
    m->fC = 0.0f;
    m->f1C = 0.0f;
    m->f2C = 0.0f;
    m->f3C = 1;
}
