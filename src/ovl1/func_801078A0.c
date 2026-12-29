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
typedef struct { char pad[4]; f32 x, y, z; Vec3f v10; char pad1C[0xC]; f32 f28; f32 f2C; f32 f30; f32 f34; f32 f38; f32 f3C; f32 f40; f32 f44; f32 f48; } Obj4;
typedef struct {
    u32 flags : 13;
    u32 lo : 3;
    u32 rest : 16;
    s32 f4;
    s32 f8;
    Plane *fC;
} Col4;
extern G4 func_8012BD00;
extern s32 func_801039E8(Vec3f *, Vec3f *, Vec3f *, s32, Vec3f *, Plane **, s32 *, s32 *);
extern s32 func_80103F58(Vec3f *, Vec3f *, Vec3f *, s32, Vec3f *, Plane **, s32 *, s32 *);
extern s32 func_80108858(Vec3f *, Vec3f *, Plane *, f32);

s32 func_801078A0(Obj4 *arg0, Col4 *arg1) {

    Vec3f *p;
    Vec3f a;
    Vec3f b;
    Vec3f down;
    Vec3f hit;
    Plane *sp68;
    s32 sp64;
    s32 sp60;
    s32 flag;
    s32 found;
    f32 top;
    s32 ok;
    f32 h;
    s32 ok2;
    f32 h2;
    s32 pad2[2];
    

    p = &arg0->v10;
    down.x = 0.0f;
    down.z = 0.0f;
    down.y = -1.0f;
    a.x = arg0->f28;
    a.y = arg0->f48;
    a.z = arg0->f30;
    b.x = arg0->x;
    b.y = arg0->y + arg0->v10.z;
    b.z = arg0->z;
    flag = 0;
    if (func_801039E8(&a, &b, &down, 0, &func_8012BD00.c, &arg1->fC, &arg1->f8, &arg1->f4)) {
        flag = 0x200;
        found = 1;
        top = func_8012BD00.c.y;
    } else {
        found = 0;
    }
    a.x = arg0->f34;
    a.z = arg0->f38;
    b.x = arg0->x + func_8012BD00.f4;
    b.z = arg0->z + func_8012BD00.f8;
    if (func_801039E8(&a, &b, &down, 0, &hit, &sp68, &sp64, &sp60)) {
        ok = 0;
        if (flag == 0) {
            ok = 1;
            h = -(sp68->a * (hit.x - func_8012BD00.f4) + sp68->c * (hit.z - func_8012BD00.f8) + sp68->d) / sp68->b;
        } else if (sp68 != arg1->fC) {
            h = -(sp68->a * (hit.x - func_8012BD00.f4) + sp68->c * (hit.z - func_8012BD00.f8) + sp68->d) / sp68->b;
            if (top < h) {
                if (func_80108858(&func_8012BD00.c, &hit, arg1->fC, 1.0f)) {
                    ok = 1;
                }
            }
        }
        if (ok) {
            func_8012BD00.c = hit;
            flag = 0x800;
            arg1->fC = sp68;
            arg1->f8 = sp64;
            arg1->f4 = sp60;
            top = h;
        }
    }
    a.x = arg0->f3C;
    a.z = arg0->f40;
    b.x = arg0->x + func_8012BD00.fC;
    b.z = arg0->z + func_8012BD00.f10;
    if (func_801039E8(&a, &b, &down, 0, &hit, &sp68, &sp64, &sp60)) {
        ok2 = 0;
        if (flag == 0) {
            ok2 = 1;
            h2 = -(sp68->a * (hit.x - func_8012BD00.fC) + sp68->c * (hit.z - func_8012BD00.f10) + sp68->d) / sp68->b;
        } else if (sp68 != arg1->fC) {
            h2 = -(sp68->a * (hit.x - func_8012BD00.fC) + sp68->c * (hit.z - func_8012BD00.f10) + sp68->d) / sp68->b;
            if (top < h2) {
                if (func_80108858(&func_8012BD00.c, &hit, arg1->fC, 1.0f)) {
                    ok2 = 1;
                }
            }
        }
        if (ok2) {
            func_8012BD00.c = hit;
            flag = 0x400;
            arg1->fC = sp68;
            arg1->f8 = sp64;
            arg1->f4 = sp60;
            top = h2;
        }
    }
    if (found == 0) {
        s32 v;
        f32 h3;
        a.x = arg0->x + func_8012BD00.f4;
        a.y = arg0->y + p->y;
        a.z = arg0->z + func_8012BD00.f8;
        b.x = a.x;
        b.y = arg0->y + p->z;
        b.z = a.z;
        if (func_80103F58(&a, &b, &down, 0, &hit, &sp68, &sp64, &sp60)) {
            v = 0;
            if (flag == 0) {
                v = 1;
            } else if (sp68 != arg1->fC) {
                h3 = -(sp68->a * arg0->f28 + sp68->c * arg0->f30 + sp68->d) / sp68->b;
                if (top < h3) {
                    v = 1;
                }
            }
            if (v) {
                func_8012BD00.c = hit;
                flag = 0x800;
                arg1->fC = sp68;
                arg1->f8 = sp64;
                arg1->f4 = sp60;
            }
        }
        a.x = arg0->x + func_8012BD00.fC;
        a.z = arg0->z + func_8012BD00.f10;
        b.x = a.x;
        b.z = a.z;
        if (func_80103F58(&a, &b, &down, 0, &hit, &sp68, &sp64, &sp60)) {
            v = 0;
            if (flag == 0) {
                v = 1;
            } else if (sp68 != arg1->fC) {
                h3 = -(sp68->a * arg0->f28 + sp68->c * arg0->f30 + sp68->d) / sp68->b;
                if (top < h3) {
                    v = 1;
                }
            }
            if (v) {
                func_8012BD00.c = hit;
                flag = 0x400;
                arg1->fC = sp68;
                arg1->f8 = sp64;
                arg1->f4 = sp60;
            }
        }
    }
    if (flag) {
        arg1->flags |= flag;
        return 1;
    }
    return 0;
}
