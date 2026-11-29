#include "common.h"

typedef struct { f32 a, b, c, d; } Plane;
typedef struct { f32 x, y, z; } Vec;
typedef struct { u16 f:13; u16 g:3; u16 h; s32 p4; s32 p8; Plane *pC; } Arg1;
typedef struct { s32 pad0; f32 x, y, z; f32 pad10, pad14, h; } Arg0;
typedef struct { f32 pad[1]; f32 a0, a1, b0, b1, dx, dz; } Tbl;
extern f32 D_80128AB8;
extern Tbl D_8012BD00;
extern u8 D_8012BD34;
extern s32 func_80108078(void *, Vec *, void *, f32, Vec *, void *, void **, s32 *, s32 *);

s32 func_8010AC1C(Arg0 *arg0, Arg1 *arg1) {
    Plane *sp94;
    s32 sp90;
    Vec sp84;
    Vec sp78;
    Vec sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 var_t0;

    sp94 = arg1->pC;
    sp90 = arg1->p8;
    sp68 = arg1->p4;
    sp84.x = arg0->x;
    sp84.y = arg0->y + arg0->h;
    sp84.z = arg0->z;
    if (!(arg1->f & 0x200)) {
        f32 t = -((sp94->a * sp84.x) + (sp94->c * sp84.z) + sp94->d) / sp94->b;
        if (sp84.y < t) {
            sp84.y = t;
        }
    }
    sp64 = 1;
    switch (func_80108078(&D_8012BD34, &sp84, arg1->pC, 1.0f, &sp78, &sp60, (void **)&sp94, &sp90, &sp68)) {
    case 0:
    case 1:
        sp6C = sp78;
        arg1->f = (arg1->f & 0xF1FF) | 0x200;
        break;
    case 2: {
        s32 v1 = 0x800;
        f32 dx, dz, a0, a1;
        sp6C = sp84;
        dx = sp6C.x - sp78.x;
        dz = sp6C.z - sp78.z;
        sp6C.y = -((sp94->a * sp6C.x) + (sp94->c * sp6C.z) + sp94->d) / sp94->b;
        if (((dx * D_8012BD00.dx) + (dz * D_8012BD00.dz)) >= 0.0f) {
            a0 = D_8012BD00.b0;
            a1 = D_8012BD00.b1;
            v1 = 0x400;
        } else {
            a0 = D_8012BD00.a0;
            a1 = D_8012BD00.a1;
        }
        if (((a0 * a0) + (a1 * a1)) < ((dx * dx) + (dz * dz))) {
            sp64 = 0;
        } else {
            arg1->f = (arg1->f & 0xF1FF) | v1;
        }
        break;
    }
    }
    var_t0 = sp64;
    arg1->pC = sp94;
    arg1->p8 = sp90;
    arg1->p4 = sp68;
    arg0->x = sp6C.x;
    arg0->y = (sp6C.y - arg0->h) + D_80128AB8;
    arg0->z = sp6C.z;
    return var_t0;
}
