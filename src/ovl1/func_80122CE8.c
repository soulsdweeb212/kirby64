#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_;
typedef struct { f32 a, b, c, d; } Plane;
typedef struct { u16 n; u16 off; u8 kind; } Obj;
typedef struct { u8 pad[0x40]; Obj *objs[3]; s32 ids[3]; } Tbl;
typedef struct { u8 pad[4]; f32 *p4; } Q;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern Q *D_800E0490[];
extern Tbl D_8012BCA0;
extern s32 func_8010DF9C(Vec3f_ *);
extern s32 func_8010E048(Obj *, s32, Vec3f_ *, Vec3f_ *, Plane **, Vec3f_ *);
extern void func_800A7F74(s32, s32, s32, f32, f32, f32);

void func_80122CE8(void) {
    s32 i;
    s32 n;
    Vec3f_ pos;
    s32 m;
    s32 j;
    Obj *e;
    Vec3f_ up;
    s32 a2;
    Plane *plane;
    Vec3f_ hit;
    f32 d;
    s32 idx;

    idx = *D_8004A7C4;
    pos.x = D_800E25D0[idx];
    pos.y = D_800E2790[idx] + *D_800E0490[idx]->p4;
    pos.z = D_800E2950[idx];
    n = func_8010DF9C(&pos);
    if (n != 0) {
        for (i = 0; i != n; i++) {
            e = D_8012BCA0.objs[i];
            if (e->kind == 1) {
                up.x = pos.x;
                up.y = pos.y + 120.0f;
                up.z = pos.z;
                m = func_8010DF9C(&up);
                if (m != 0) {
                    for (j = 0; j != m; j++) {
                        if (D_8012BCA0.objs[j]->kind == 1) {
                            func_800A7F74(5, 1, 0x1E, pos.x, pos.y, pos.z);
                            return;
                        }
                    }
                } else {
                    if (func_8010E048(e, D_8012BCA0.ids[i], &pos, &up, &plane, &hit) != 0) {
                        d = hit.y - pos.y;
                        if (d < 40.0f) {
                            return;
                        }
                        if (d < 80.0f) {
                            a2 = 0x3B;
                        } else {
                            a2 = 0x3A;
                        }
                    } else {
                        a2 = 0x1E;
                    }
                    func_800A7F74(5, 1, a2, pos.x, pos.y, pos.z);
                    return;
                }
            }
        }
    }
}
