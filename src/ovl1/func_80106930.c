#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    char pad0[0xC];
    f32 fC;
    f32 f10;
    char pad14[8];
    f32 f1C;
    f32 f20;
    char pad24[8];
    f32 f2C;
    f32 f30;
    Vec3f c;
} G2;
typedef struct { char pad[4]; f32 x, y, z, f10; } Obj;
typedef struct {
    u32 flags : 13;
    u32 lo : 3;
    u32 rest : 16;
    char pad[0x24];
    s32 f28;
    s32 f2C;
    s32 f30;
} Col2;
extern G2 func_8012BD00;
extern f32 sqrtf(f32);
extern s32 func_801057C4(s32, Vec3f *, Vec3f *, Vec3f *);
extern s32 func_801058B8(Vec3f *, Vec3f *, s32, f32, Vec3f *, f32 *, s32 *, s32 *, s32 *);

void func_80106930(Obj *arg0, Col2 *arg1) {
    s32 sp9C;
    s32 sp98;
    Vec3f pos;
    Vec3f hit;
    Vec3f out;
    s32 sp70;
    f32 dist;
    Vec3f d;
    Vec3f res;
    Vec3f probe;
    f32 len;

    pos.x = arg0->x + func_8012BD00.fC;
    pos.y = arg0->y + arg0->f10;
    pos.z = arg0->z + func_8012BD00.f10;
    sp9C = arg1->f30;
    sp98 = arg1->f2C;
    sp70 = arg1->f28;
    switch (func_801058B8(&func_8012BD00.c, &pos, arg1->f30, 1.0f, &hit, &dist, &sp9C, &sp98, &sp70)) {
    case 0:
        if ((pos.x - hit.x) * func_8012BD00.f1C + (pos.z - hit.z) * func_8012BD00.f20 < 0.0f) {
            arg1->flags = arg1->flags & ~0x38;
            return;
        }
        out = hit;
        arg1->flags = (arg1->flags & ~0x38) | 8;
        break;
    case 1:
        out = hit;
        arg1->flags = (arg1->flags & ~0x38) | 8;
        break;
    case 2:
        d.x = pos.x - func_8012BD00.c.x;
        d.y = pos.y - func_8012BD00.c.y;
        d.z = pos.z - func_8012BD00.c.z;
        len = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
        dist = dist / len;
        out.x = d.x * dist + hit.x;
        out.y = d.y * dist + hit.y;
        out.z = d.z * dist + hit.z;
        probe.x = out.x + func_8012BD00.f1C;
        probe.y = out.y;
        probe.z = out.z + func_8012BD00.f20;
        if (func_801057C4(sp9C, &out, &probe, &res)) {
            if ((out.x - res.x) * func_8012BD00.f1C + (out.z - res.z) * func_8012BD00.f20 > 0.0f) {
                out.x = res.x;
                out.z = res.z;
            }
        }
        break;
    }
    arg1->f30 = sp9C;
    arg1->f2C = sp98;
    arg1->f28 = sp70;
    arg0->x = out.x - func_8012BD00.f2C;
    arg0->y = out.y - arg0->f10;
    arg0->z = out.z - func_8012BD00.f30;
}
