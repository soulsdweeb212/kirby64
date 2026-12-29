#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 a, b, c, d; } Plane;
typedef struct {
    char pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    char pad14[0x20];
    Vec3f c;
} G4;
typedef struct {
    char pad0[4];
    f32 x, y, z;
    f32 f10;
    char pad14[0x14];
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    char pad4C[4];
    u8 f50;
} Obj4;
typedef struct {
    u32 flags : 13;
    u32 lo : 3;
    u32 rest : 16;
    s32 f4;
    s32 f8;
    Plane *fC;
} Col4;
extern G4 D_8012BD00;
extern f32 D_80128AB0;
extern s32 func_801039E8(Vec3f *, Vec3f *, Vec3f *, s32, Vec3f *, Plane **, s32 *, s32 *);
extern s32 func_80103EA0(Vec3f *, Vec3f *, Vec3f *, s32, Vec3f *, Plane **, s32 *, s32 *);
extern s32 func_80108858(Vec3f *, Vec3f *, Plane *, f32);
extern void func_80112A40(s32, Vec3f *, Vec3f *);

s32 func_8010A2C4(Obj4 *arg0, Col4 *arg1) {
    Vec3f *p = (Vec3f *)&arg0->f10;
    Vec3f a;
    Vec3f b;
    Vec3f up;
    Vec3f hit;
    Vec3f off;
    Plane *pl;
    s32 sp60;
    s32 sp5C;
    s32 flag;
    f32 top;
    s32 ok1;
    f32 h1;
    s32 ok2;
    f32 h2;
    s32 ok3;
    f32 h3;
    s32 ok4;
    f32 h4;

    a.x = arg0->f28;
    a.y = arg0->f48;
    a.z = arg0->f30;
    func_80112A40(arg0->f50, &a, &off);
    b.x = a.x + off.x;
    b.y = (a.y + off.y) - D_80128AB0;
    b.z = a.z + off.z;
    flag = 0;
    up.x = 0.0f;
    up.z = 0.0f;
    up.y = -1.0f;
    if (func_801039E8(&a, &b, &up, 0, &D_8012BD00.c, &arg1->fC, &arg1->f8, &arg1->f4)) {
        flag = 0x200;
        top = D_8012BD00.c.y;
    }
    a.x = arg0->f34;
    a.z = arg0->f38;
    b.x = a.x + off.x;
    b.z = a.z + off.z;
    if (func_801039E8(&a, &b, &up, 0, &hit, &pl, &sp60, &sp5C)) {
        ok1 = 0;
        if (flag == 0) {
            ok1 = 1;
            h1 = -(pl->a * (hit.x - D_8012BD00.f4) + pl->c * (hit.z - D_8012BD00.f8) + pl->d) / pl->b;
        } else if (pl != arg1->fC) {
            h1 = -(pl->a * (hit.x - D_8012BD00.f4) + pl->c * (hit.z - D_8012BD00.f8) + pl->d) / pl->b;
            if (top < h1) {
                if (func_80108858(&D_8012BD00.c, &hit, arg1->fC, 1.0f)) {
                    ok1 = 1;
                }
            }
        }
        if (ok1) {
            D_8012BD00.c = hit;
            flag = 0x800;
            arg1->fC = pl;
            arg1->f8 = sp60;
            arg1->f4 = sp5C;
            top = h1;
        }
    }
    a.x = arg0->f3C;
    a.z = arg0->f40;
    b.x = a.x + off.x;
    b.z = a.z + off.z;
    if (func_801039E8(&a, &b, &up, 0, &hit, &pl, &sp60, &sp5C)) {
        ok2 = 0;
        if (flag == 0) {
            ok2 = 1;
            h2 = -(pl->a * (hit.x - D_8012BD00.fC) + pl->c * (hit.z - D_8012BD00.f10) + pl->d) / pl->b;
        } else if (pl != arg1->fC) {
            h2 = -(pl->a * (hit.x - D_8012BD00.fC) + pl->c * (hit.z - D_8012BD00.f10) + pl->d) / pl->b;
            if (top < h2) {
                if (func_80108858(&D_8012BD00.c, &hit, arg1->fC, 1.0f)) {
                    ok2 = 1;
                }
            }
        }
        if (ok2) {
            D_8012BD00.c = hit;
            flag = 0x400;
            arg1->fC = pl;
            arg1->f8 = sp60;
            arg1->f4 = sp5C;
            top = h2;
        }
    }
    a.x = arg0->x + D_8012BD00.f4;
    a.y = arg0->y + p->y;
    a.z = arg0->z + D_8012BD00.f8;
    b.x = a.x;
    b.y = arg0->y + p->z;
    b.z = a.z;
    if (func_80103EA0(&a, &b, &up, 0, &hit, &pl, &sp60, &sp5C)) {
        ok3 = 0;
        if (flag == 0) {
            ok3 = 1;
            h3 = -(pl->a * (hit.x - D_8012BD00.f4) + pl->c * (hit.z - D_8012BD00.f8) + pl->d) / pl->b;
        } else if (pl != arg1->fC) {
            h3 = -(pl->a * (hit.x - D_8012BD00.f4) + pl->c * (hit.z - D_8012BD00.f8) + pl->d) / pl->b;
            if (top < h3) {
                if (func_80108858(&D_8012BD00.c, &hit, arg1->fC, 1.0f)) {
                    ok3 = 1;
                }
            }
        }
        if (ok3) {
            D_8012BD00.c = hit;
            flag = 0x800;
            arg1->fC = pl;
            arg1->f8 = sp60;
            arg1->f4 = sp5C;
            top = h3;
        }
    }
    a.x = arg0->x + D_8012BD00.fC;
    a.z = arg0->z + D_8012BD00.f10;
    b.x = a.x;
    b.z = a.z;
    if (func_80103EA0(&a, &b, &up, 0, &hit, &pl, &sp60, &sp5C)) {
        ok4 = 0;
        if (flag == 0) {
            ok4 = 1;
        } else if (pl != arg1->fC) {
            h4 = -(pl->a * (hit.x - D_8012BD00.fC) + pl->c * (hit.z - D_8012BD00.f10) + pl->d) / pl->b;
            if (top < h4) {
                if (func_80108858(&D_8012BD00.c, &hit, arg1->fC, 1.0f)) {
                    ok4 = 1;
                }
            }
        }
        if (ok4) {
            D_8012BD00.c = hit;
            flag = 0x400;
            arg1->fC = pl;
            arg1->f8 = sp60;
            arg1->f4 = sp5C;
        }
    }
    if (flag) {
        arg1->flags |= flag;
        return 1;
    }
    return 0;
}
