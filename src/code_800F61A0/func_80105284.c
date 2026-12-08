#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { u32 kind : 13; u32 rest : 19; u8 p4[0x18]; s32 f1C, f20, f24; } B;
typedef struct { s32 f0; f32 x, y, z; V3 vel; f32 f1C, f20, f24, f28, f2C, f30, f34, f38, f3C, f40, f44, f48; } Obj;
typedef struct { f32 f0; f32 x1, z1, x2, z2; f32 f14, f18, f1C, f20; } Off;
extern Off D_8012BD00;
extern V3 D_8012BD34;
extern f32 D_80128A80;
extern s32 func_80104D2C(V3 *, V3 *, V3 *, f32 *, V3 *, s32 *, s32 *, s32 *);

s32 func_80105284(Obj *arg0, B *arg1) {
    V3 *p;
    f32 best;
    V3 a;
    V3 b;
    V3 c;
    s32 v1;
    f32 dist;
    V3 pos;
    s32 sp3C;
    s32 sp38;
    s32 sp34;

    p = &arg0->vel;
    best = D_80128A80;
    c.x = D_8012BD00.f14;
    c.y = 0.0f;
    c.z = D_8012BD00.f18;
    a.x = arg0->f34;
    a.y = arg0->f2C;
    a.z = arg0->f38;
    b.x = arg0->x + D_8012BD00.x1;
    b.y = arg0->y + arg0->vel.x;
    b.z = arg0->z + D_8012BD00.z1;
    v1 = 0;
    if (func_80104D2C(&a, &b, &c, &best, &D_8012BD34, &arg1->f24, &arg1->f20, &arg1->f1C) != 0) {
        v1 = 1;
    }
    a.y = arg0->f48;
    b.y = arg0->y + p->z;
    if (func_80104D2C(&a, &b, &c, &dist, &pos, &sp3C, &sp38, &sp34) != 0) {
        if (v1 == 0 || (sp3C != arg1->f24 && dist < best)) {
            D_8012BD34 = pos;
            v1 = 4;
            arg1->f24 = sp3C;
            arg1->f20 = sp38;
            arg1->f1C = sp34;
            best = dist;
        }
    }
    a.y = arg0->f44;
    b.y = arg0->y + p->y;
    if (func_80104D2C(&a, &b, &c, &dist, &pos, &sp3C, &sp38, &sp34) != 0) {
        if (v1 == 0 || (sp3C != arg1->f24 && dist < best)) {
            D_8012BD34 = pos;
            v1 = 2;
            arg1->f24 = sp3C;
            arg1->f20 = sp38;
            arg1->f1C = sp34;
        }
    }
    if (v1 != 0) {
        arg1->kind |= v1;
        return 1;
    }
    return 0;
}
