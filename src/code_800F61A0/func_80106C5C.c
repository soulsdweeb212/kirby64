#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    char pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    char pad14[0x20];
    Vec3f c;
} G4;
typedef struct { f32 a, b, c, d; } Plane;
typedef struct { char pad[4]; f32 x, y, z, f10, f14; char pad18[0x10]; f32 f28; f32 f2C; f32 f30; f32 f34; f32 f38; f32 f3C; f32 f40; f32 f44; } Obj4;
typedef struct {
    u32 flags : 13;
    u32 lo : 3;
    u32 rest : 16;
    char pad[0xC];
    s32 f10;
    s32 f14;
    Plane *f18;
} Col4;
extern G4 func_8012BD00;
extern s32 func_801039E8(Vec3f *, Vec3f *, Vec3f *, s32, Vec3f *, Plane **, s32 *, s32 *);
extern s32 func_80108858(Vec3f *, Vec3f *, Plane *, f32);

s32 func_80106C5C(Obj4 *arg0, Col4 *arg1) {
    s32 pad0;
    Vec3f a;
    Vec3f b;
    Vec3f up;
    Vec3f hit;
    Plane *sp58;
    s32 sp54;
    s32 sp50;
    s32 flag;
    s32 ok2;
    f32 top;
    s32 ok;
    f32 h;
    s32 pad2[2];

    up.x = 0.0f;
    up.z = 0.0f;
    up.y = 1.0f;
    a.x = arg0->f28;
    a.y = arg0->f44;
    a.z = arg0->f30;
    b.x = arg0->x;
    b.y = arg0->y + arg0->f14;
    b.z = arg0->z;
    flag = 0;
    if (func_801039E8(&a, &b, &up, 0, &func_8012BD00.c, &arg1->f18, &arg1->f14, &arg1->f10)) {
        flag = 0x40;
        top = func_8012BD00.c.y;
    } else {
    }
    a.x = arg0->f34;
    a.z = arg0->f38;
    b.x = arg0->x + func_8012BD00.f4;
    b.z = arg0->z + func_8012BD00.f8;
    if (func_801039E8(&a, &b, &up, 0, &hit, &sp58, &sp54, &sp50)) {
        ok = 0;
        if (flag == 0) {
            ok = 1;
            h = -(sp58->a * (hit.x - func_8012BD00.f4) + sp58->c * (hit.z - func_8012BD00.f8) + sp58->d) / sp58->b;
        } else if (sp58 != arg1->f18) {
            h = -(sp58->a * (hit.x - func_8012BD00.f4) + sp58->c * (hit.z - func_8012BD00.f8) + sp58->d) / sp58->b;
            if (h < top) {
                if (func_80108858(&func_8012BD00.c, &hit, arg1->f18, -1.0f)) {
                    ok = 1;
                }
            }
        }
        if (ok) {
            func_8012BD00.c = hit;
            flag = 0x100;
            arg1->f18 = sp58;
            arg1->f14 = sp54;
            arg1->f10 = sp50;
            top = h;
        }
    }
    a.x = arg0->f3C;
    a.z = arg0->f40;
    b.x = arg0->x + func_8012BD00.fC;
    b.z = arg0->z + func_8012BD00.f10;
    if (func_801039E8(&a, &b, &up, 0, &hit, &sp58, &sp54, &sp50)) {
        ok2 = 0;
        if (flag == 0) {
            ok2 = 1;
        } else if (sp58 != arg1->f18) {
            h = -(sp58->a * (hit.x - func_8012BD00.fC) + sp58->c * (hit.z - func_8012BD00.f10) + sp58->d) / sp58->b;
            if (h < top) {
                if (func_80108858(&func_8012BD00.c, &hit, arg1->f18, -1.0f)) {
                    ok2 = 1;
                }
            }
        }
        if (ok2) {
            func_8012BD00.c = hit;
            flag = 0x80;
            arg1->f18 = sp58;
            arg1->f14 = sp54;
            arg1->f10 = sp50;
        }
    }
    if (flag) {
        arg1->flags |= flag;
        return 1;
    }
    return 0;
}
