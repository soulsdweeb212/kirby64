#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 x, y, z, w; } Plane;
typedef struct { s16 x, y, z; } Vec3s;
typedef struct { u16 v[3]; u8 pad[0xE]; } Tri;

typedef struct Mesh {
    u8 pad0[4];
    Tri *tris;
    u32 triCount;
    Vec3f *verts;
    u32 flagCount;
    Plane *planes;
    u32 planeCount;
} Mesh;

typedef struct Item {
    u8 pad0;
    u8 idx;
    u8 flags;
    u8 pad3;
    Mesh *mesh;
    Plane *src;
    Vec3s *svert;
    u8 *done;
    Vec3f **norms;
    f32 m0[4][4];
    f32 m1[4][4];
    u8 pad98[8];
    Vec3f min;
    Vec3f max;
} Item;

extern u32 D_8012D940;
extern Item D_8012D948[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
typedef struct { u8 pad[0x1C]; void (*a)(void); void (*b)(void); } Thr;
extern Thr *D_8004A7D0;
void func_801133C8(void);
void func_8010DD8C(void);
void func_80112CD4(s32 arg0, f32 *out);
void func_80112F70(f32 *m, f32 *o, s16 *v);
void func_80113028(f32 m[4][4], f32 s[4][4]);

void func_80113F08(s32 arg0) {
    Item *it;
    u32 n;
    Mesh *m;
    u8 id;
    Vec3f lo;
    Vec3f hi;
    u8 *done;
    u32 i;
    u32 j;
    u32 k;
    Vec3f *v;
    Plane *s;
    Plane *d;
    Vec3f *p;
    f32 fx, fy, fz;
    f32 *mat;
    s16 *sv;
    s16 *q;
    Tri *t;
    u8 *c;
    u32 idx;
    f32 sx, sy, sz;
    u32 j2;
    u32 k2;
    f32 pad[6];
    u8 *done2;
    s16 *sv2;
    Tri *tr2;
    Vec3f *v2;
    u32 idx2;
    Plane *s2;
    Vec3f *p2;

    it = D_8012D948;
    for (n = 0; n < D_8012D940; n++, it++) {
        m = it->mesh;
        id = it->idx;
        c = it->done;
        for (i = 0; i < m->flagCount; i++) {
            *c++ = 0;
        }
        lo.x = lo.y = lo.z = 30000.0f;
        hi.x = hi.y = hi.z = -30000.0f;
        if (it->flags & 2) {
            mat = (f32 *)it->m1;
            func_80113028(it->m0, it->m1);
            func_80112CD4(id, mat);
            done = it->done;
            sv = (s16 *)it->svert;
            t = m->tris;
            for (j = 1; j < m->triCount; j++) {
            idx = t[j].v[0];
            if (done[idx] == 0) {
                v = &m->verts[idx];
                func_80112F70(mat, (f32 *)v, &sv[idx * 3]);
                done[t[j].v[0]] = 1;
                if (v->x < lo.x) lo.x = v->x;
                if (v->y < lo.y) lo.y = v->y;
                if (v->z < lo.z) lo.z = v->z;
                if (hi.x < v->x) hi.x = v->x;
                if (hi.y < v->y) hi.y = v->y;
                if (hi.z < v->z) hi.z = v->z;
            }
            idx = t[j].v[1];
            if (done[idx] == 0) {
                v = &m->verts[idx];
                func_80112F70(mat, (f32 *)v, &sv[idx * 3]);
                done[t[j].v[1]] = 1;
                if (v->x < lo.x) lo.x = v->x;
                if (v->y < lo.y) lo.y = v->y;
                if (v->z < lo.z) lo.z = v->z;
                if (hi.x < v->x) hi.x = v->x;
                if (hi.y < v->y) hi.y = v->y;
                if (hi.z < v->z) hi.z = v->z;
            }
            idx = t[j].v[2];
            if (done[idx] == 0) {
                v = &m->verts[idx];
                func_80112F70(mat, (f32 *)v, &sv[idx * 3]);
                done[t[j].v[2]] = 1;
                if (v->x < lo.x) lo.x = v->x;
                if (v->y < lo.y) lo.y = v->y;
                if (v->z < lo.z) lo.z = v->z;
                if (hi.x < v->x) hi.x = v->x;
                if (hi.y < v->y) hi.y = v->y;
                if (hi.z < v->z) hi.z = v->z;
            }
            }
            s = it->src;
            d = m->planes;
            for (k = 1; k < m->planeCount; k++) {
                sx = s[k].x;
                sy = s[k].y;
                sz = s[k].z;
                d[k].x = mat[0] * sx + mat[4] * sy + mat[8] * sz;
                d[k].y = mat[1] * sx + mat[5] * sy + mat[9] * sz;
                d[k].z = mat[2] * sx + mat[6] * sy + mat[10] * sz;
                p = it->norms[k];
                d[k].w = -(d[k].x * p->x + d[k].y * p->y + d[k].z * p->z);
            }
        } else {
            fx = D_800E25D0[id];
            fy = D_800E2790[id];
            fz = D_800E2950[id];
            tr2 = m->tris;
            done2 = it->done;
            sv2 = (s16 *)it->svert;
            for (j2 = 1; j2 < m->triCount; j2++) {
            idx2 = tr2[j2].v[0];
            if (done2[idx2] == 0) {
                q = &sv2[idx2 * 3];
                v2 = &m->verts[idx2];
                v2->x = q[0] + fx;
                v2->y = q[1] + fy;
                v2->z = q[2] + fz;
                done2[tr2[j2].v[0]] = 1;
                if (v2->x < lo.x) lo.x = v2->x;
                if (v2->y < lo.y) lo.y = v2->y;
                if (v2->z < lo.z) lo.z = v2->z;
                if (hi.x < v2->x) hi.x = v2->x;
                if (hi.y < v2->y) hi.y = v2->y;
                if (hi.z < v2->z) hi.z = v2->z;
            }
            idx2 = tr2[j2].v[1];
            if (done2[idx2] == 0) {
                q = &sv2[idx2 * 3];
                v2 = &m->verts[idx2];
                v2->x = q[0] + fx;
                v2->y = q[1] + fy;
                v2->z = q[2] + fz;
                done2[tr2[j2].v[1]] = 1;
                if (v2->x < lo.x) lo.x = v2->x;
                if (v2->y < lo.y) lo.y = v2->y;
                if (v2->z < lo.z) lo.z = v2->z;
                if (hi.x < v2->x) hi.x = v2->x;
                if (hi.y < v2->y) hi.y = v2->y;
                if (hi.z < v2->z) hi.z = v2->z;
            }
            idx2 = tr2[j2].v[2];
            if (done2[idx2] == 0) {
                q = &sv2[idx2 * 3];
                v2 = &m->verts[idx2];
                v2->x = q[0] + fx;
                v2->y = q[1] + fy;
                v2->z = q[2] + fz;
                done2[tr2[j2].v[2]] = 1;
                if (v2->x < lo.x) lo.x = v2->x;
                if (v2->y < lo.y) lo.y = v2->y;
                if (v2->z < lo.z) lo.z = v2->z;
                if (hi.x < v2->x) hi.x = v2->x;
                if (hi.y < v2->y) hi.y = v2->y;
                if (hi.z < v2->z) hi.z = v2->z;
            }
            }
            s2 = it->src;
            d = m->planes;
            for (k2 = 1; k2 < m->planeCount; k2++) {
                p2 = it->norms[k2];
                d[k2] = s2[k2];
                d[k2].w = -(s2[k2].x * p2->x + s2[k2].y * p2->y + s2[k2].z * p2->z);
            }
        }
        it->min = lo;
        it->max = hi;
    }
    func_8010DD8C();
    D_8004A7D0->b = func_801133C8;
    D_8004A7D0->a = func_801133C8;
}
