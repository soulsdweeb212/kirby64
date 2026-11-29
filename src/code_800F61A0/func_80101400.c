#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 x, y, z, d; } BspPlane;
typedef struct { u16 plane; u16 front; u16 back; u16 pad; } BspNode;
typedef struct {
    u8 pad0[0x14];
    BspPlane *planes;
    u8 pad18[0xC];
    BspNode *nodes;
} BspData;
typedef struct { u16 id; f32 t; } BspHit;
typedef struct BspCtx {
    s32 count;
    BspHit *hits;
    Vec3f start;
    Vec3f end;
    Vec3f dir;
    u8 pad2C[4];
    BspData *bsp;
    BspPlane *skip1;
    BspPlane *skip2;
    u8 pad3C[8];
    s32 (*cb)(BspPlane *, s32, struct BspCtx *, s32);
} BspCtx;

extern BspCtx *D_8012BCF8;
extern f32 D_80128A50;

void func_80101400(s32 idx) {
    u16 stack[40];
    s32 sp;
    Vec3f start;
    Vec3f end;
    BspData *bsp;
    BspNode *node;
    BspPlane *plane;
    BspPlane *s;
    BspPlane *s2;
    f32 d1, d0;
    f32 dn;
    s32 f0, f1, n0, n1;
    s32 front, back;
    BspHit *hit;
    s32 pad[2];

    start = D_8012BCF8->start;
    end = D_8012BCF8->end;
    sp = 0;
    bsp = D_8012BCF8->bsp;
    for (;;) {
        node = &bsp->nodes[idx];
        plane = &bsp->planes[node->plane];
        s = D_8012BCF8->skip1;
        if (s == plane || (s != NULL && ((s->x == plane->x && s->y == plane->y && s->z == plane->z && s->d == plane->d) ||
                                          (s->d == -plane->d && -1.0f == s->x * plane->x + s->y * plane->y + s->z * plane->z)))) {
            front = node->front;
            back = node->back;
            if (front != 0) {
                if (back != 0) {
                    stack[sp++] = back;
                }
                idx = front;
                continue;
            }
            if (back != 0) {
                idx = back;
                continue;
            }
        } else {
            d0 = plane->x * start.x + plane->y * start.y + plane->z * start.z + plane->d;
            d1 = plane->x * end.x + plane->y * end.y + plane->z * end.z + plane->d;
            if (d0 > 0.0f) {
                f0 = 1;
            } else {
                f0 = 0;
            }
            if (d1 > 0.0f) {
                f1 = 1;
            } else {
                f1 = 0;
            }
            if (d0 != 0.0f) {
                n0 = 1;
            } else {
                n0 = 0;
            }
            if (d1 != 0.0f) {
                n1 = 1;
            } else {
                n1 = 0;
            }
            if (f0 != f1 || n0 != n1) {
                s2 = D_8012BCF8->skip2;
                if (s2 != plane && (s2 == NULL || ((s2->x != plane->x || s2->y != plane->y || s2->z != plane->z || s2->d != plane->d) &&
                                                 (s2->d != -plane->d || -1.0f != s2->x * plane->x + s2->y * plane->y + s2->z * plane->z)))) {
                    if (D_8012BCF8->cb(plane, f0, D_8012BCF8, f1) != 0) {
                        hit = &D_8012BCF8->hits[D_8012BCF8->count];
                        dn = plane->x * D_8012BCF8->dir.x + plane->y * D_8012BCF8->dir.y + plane->z * D_8012BCF8->dir.z;
                        if ((dn < 0.0f ? -dn : dn) < D_80128A50) {
                            if ((d0 < 0.0f ? -d0 : d0) < (d1 < 0.0f ? -d1 : d1)) {
                                hit->t = 0.0f;
                            } else {
                                hit->t = 1.0f;
                            }
                        } else {
                            hit->t = -(d0 / dn);
                        }
                        hit->id = idx;
                        D_8012BCF8->count++;
                    }
                }
            }
            if (f0 || f1) {
                front = node->front;
            } else {
                front = 0;
            }
            idx = front;
            if (!f0 || !f1) {
                back = node->back;
            } else {
                back = 0;
            }
            if (front != 0) {
                if (back != 0) {
                    stack[sp++] = back;
                }
                continue;
            }
            idx = back;
            if (back != 0) {
                continue;
            }
        }
        if (sp != 0) {
            idx = stack[sp - 1];
            sp--;
            continue;
        }
        break;
    }
}
