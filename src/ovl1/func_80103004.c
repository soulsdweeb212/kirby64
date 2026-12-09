#include "common.h"

typedef struct { u16 a; u16 b; u16 c; u16 d; } Tri;
typedef struct { void *p0; void *p4; void *p8; void *pC; void *p10; void *verts; void *p18; void *p1C; void *p20; Tri *tris; void *p28; s32 p2C; } Mesh;
typedef struct { u16 idx; u16 pad; f32 t; } HitE;
typedef struct Ctx Ctx;
struct Ctx {
    u32 count; HitE *hits; f32 ox, oy, oz; f32 ex, ey, ez; f32 dx, dy, dz;
    s32 f2C; Mesh *mesh; s32 f34; s32 f38; s32 f3C;
    s32 (*cb)(s32, s32, f32 *, s32);
};
extern Ctx *D_8012BCF8;
extern void func_80101400(s32);
extern s32 func_80102570(s32, s32 *, f32 *, s32, s32 *);

s32 func_80103004(f32 *arg0, f32 *arg1, s32 *arg2, s32 *arg3) {
    f32 best;
    HitE buf[60];
    f32 t;
    s32 sp94;
    s32 sp90;
    Tri *tris;
    s32 sp88;
    u32 i;
    s32 idx;
    s32 vtx;
    s32 sp78;
    s32 res;
    f32 sp68[3];

    best = *arg0;
    D_8012BCF8->count = 0;
    D_8012BCF8->hits = buf;
    D_8012BCF8->dx = D_8012BCF8->ex - D_8012BCF8->ox;
    D_8012BCF8->dy = D_8012BCF8->ey - D_8012BCF8->oy;
    D_8012BCF8->dz = D_8012BCF8->ez - D_8012BCF8->oz;
    if (D_8012BCF8->dx == 0.0f && D_8012BCF8->dy == 0.0f && D_8012BCF8->dz == 0.0f) {
        return 0;
    }
    func_80101400(D_8012BCF8->mesh->p2C);
    if (D_8012BCF8->count != 0) {
        tris = D_8012BCF8->mesh->tris;
        for (i = 0; i < D_8012BCF8->count; i++) {
            idx = D_8012BCF8->hits[i].idx;
            sp88 = tris[idx].d;
            if (sp88) {
                t = D_8012BCF8->hits[i].t;
                if (best > t) {
                    vtx = (s32)D_8012BCF8->mesh->verts + tris[idx].a * 16;
                    sp68[0] = D_8012BCF8->dx * t + D_8012BCF8->ox;
                    sp68[1] = D_8012BCF8->dy * t + D_8012BCF8->oy;
                    sp68[2] = D_8012BCF8->dz * t + D_8012BCF8->oz;
                    res = func_80102570(vtx, &sp88, sp68, D_8012BCF8->f3C, &sp78);
                    if (sp78 != 0) {
                        if (D_8012BCF8->cb(sp78, vtx, &D_8012BCF8->dx, D_8012BCF8->f2C)) {
                            sp94 = idx;
                            best = t;
                            sp90 = sp78;
                        } else if (res) {
                            sp88++;
                            func_80102570(vtx, &sp88, sp68, D_8012BCF8->f3C, &sp78);
                            if (sp78 != 0 && D_8012BCF8->cb(sp78, vtx, &D_8012BCF8->dx, D_8012BCF8->f2C)) {
                                sp94 = idx;
                                best = t;
                                sp90 = sp78;
                            }
                        }
                    }
                }
            }
        }
        if (best != *arg0) {
            if (arg2 != NULL) {
                *arg2 = (s32)D_8012BCF8->mesh->verts + tris[sp94].a * 16;
            }
            if (arg3 != NULL) {
                *arg3 = sp90;
            }
            *arg0 = best;
            if (arg1 != NULL) {
                arg1[0] = D_8012BCF8->dx * best + D_8012BCF8->ox;
                arg1[1] = D_8012BCF8->dy * best + D_8012BCF8->oy;
                arg1[2] = D_8012BCF8->dz * best + D_8012BCF8->oz;
            }
            return 1;
        }
    }
    return 0;
}
