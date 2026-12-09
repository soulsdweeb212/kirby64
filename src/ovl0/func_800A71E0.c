#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { Vec3f a, b; } Pair;
typedef struct { s32 pad0; Vec3f f4; Vec3f f10; } Sub;
typedef struct { u8 pad[0x38]; Sub f38; } Inner;
typedef struct { s32 p0[12]; u32 f30; s32 pad[2]; Inner *f3C; } Obj;
extern Obj *D_800D79BC;
extern Vec3f D_800D7B20;
extern Vec3f D_800D7B2C;
extern Pair D_800D7B38;
void func_80008A18(Obj *, void *, s32, s32);
void func_800FC804();
void func_800A71E0(void)
{
    Obj *o;
    Sub *s;
    func_80008A18(D_800D79BC, func_800FC804, 1, 0);
    o = D_800D79BC;
    s = &o->f3C->f38;
    D_800D7B20 = s->f10;
    D_800D7B2C = s->f4;
    D_800D7B38 = *(Pair *)&D_800D7B20;
    o->f30 |= 0x02000000;
}
