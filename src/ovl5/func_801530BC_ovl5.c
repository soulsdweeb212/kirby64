#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_;
typedef struct { f32 a, b, c, d; } Plane;
typedef struct { u8 p[4]; u8 kind; u8 b; u8 c; u8 d; } Obj;
typedef struct { u8 pad[0xC]; Plane *pl; u8 pad2[0x30]; Obj *objs[3]; s32 ids[3]; } Tbl;
typedef struct {
    u8 p0[0x130];
    f32 x130;
    f32 x134;
    u8 p1[0xC];
    f32 x144;
    f32 x148;
    f32 x14C;
    u8 p2[2];
    u8 x152;
} G;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E2B10[], D_800E2E90[];
extern s32 D_800E8AE0[];
extern Tbl D_8012BCA0;
extern G D_8012E7C0;
extern f32 D_80196EC0;
extern u32 func_8010DF9C(Vec3f_ *);
extern s32 func_8010E048(Obj *, s32, Vec3f_ *, Vec3f_ *, Plane **, Vec3f_ *);

void func_801530BC_ovl5(Vec3f_ *arg0) {
    u32 n;
    u32 n2;
    s32 j;
    s32 flags;
    s32 i4;
    s32 i2;
    s32 i1;
    s32 pad;
    Vec3f_ pos;
    Vec3f_ b;
    Vec3f_ a;
    Tbl t1;
    Tbl t2;
    s32 i3;
    s32 sel;

    pos.x = a.x = D_800E25D0[*D_8004A7C4];
    pos.z = a.z = D_800E2950[*D_8004A7C4];
    pos.y = D_800E2790[*D_8004A7C4];
    sel = -1;
    n = func_8010DF9C(&pos);
    i1 = -1;
    if (n != 0) {
        for (j = 0; j < n; j++) {
            if (D_8012BCA0.objs[j]->kind == 1) {
                i1 = j;
                t1 = D_8012BCA0;
                break;
            }
        }
    }
    pos.y = D_800E2790[*D_8004A7C4] + arg0->x;
    n2 = func_8010DF9C(&pos);
    i2 = -1;
    i3 = -1;
    if (n2 != 0) {
        for (j = 0; j < n2; j++) {
            if (D_8012BCA0.objs[j]->kind == 1) {
                i2 = j;
                i3 = -1;
                t2 = D_8012BCA0;
                break;
            }
            if (D_8012BCA0.objs[j]->kind == 0 && i3 == -1) {
                i3 = j;
                t2 = D_8012BCA0;
            }
        }
    }
    pos.y = D_800E2790[*D_8004A7C4] + arg0->x + arg0->y;
    n = func_8010DF9C(&pos);
    i4 = -1;
    if (n != 0) {
        for (j = 0; j < n2; j++) {
            if (D_8012BCA0.objs[j]->kind == 1) {
                i4 = j;
                break;
            }
        }
    }
    if (i2 != -1 && t2.objs[i2]->b == 1) {
        sel = i2;
    } else if (i3 != -1 && t2.objs[i3]->b == 1) {
        sel = i3;
    }
    D_8012E7C0.x152 = 0;
    if (sel != -1) {
        if (t2.objs[sel]->c != 0) {
            D_8012E7C0.x152 = 1;
            D_8012E7C0.x134 = (u32)t2.objs[sel]->d;
            D_8012E7C0.x130 = (t2.objs[sel]->c - 1) * D_80196EC0;
        }
    }
    if (i4 == -1 && i2 == -1 && i1 == -1) {
        D_8012E7C0.x144 = D_8012E7C0.x148 = D_8012E7C0.x14C = 0.0f;
        D_800E8AE0[*D_8004A7C4] = 0;
        return;
    }
    if (i4 != -1 && i2 != -1 && i1 != -1) {
        pos.z = 0.0f;
        pos.y = 0.0f;
        pos.x = 0.0f;
        flags = 7;
    } else {
        if (i4 == -1 && i1 != -1) {
            a.y = D_800E2790[*D_8004A7C4];
            b.x = D_800E2B10[*D_8004A7C4];
            b.z = D_800E2E90[*D_8004A7C4];
            b.y = D_800E2790[*D_8004A7C4] + arg0->x + arg0->y;
            func_8010E048(t1.objs[i1], t1.ids[i1], &b, &a, &t1.pl, &pos);
        }
        if (i4 == -1 && i2 == -1 && i1 != -1) {
            flags = 1;
        } else {
            do {
                if (i4 == -1 && i2 != -1 && i1 != -1) {
                    flags = 3;
                }
            } while (0);
        }
    }
    if (!(D_800E8AE0[*D_8004A7C4] & 2) && (flags & 2)) {
        flags |= 0xC0;
    } else if ((D_800E8AE0[*D_8004A7C4] & 2) && !(flags & 2)) {
        flags |= 0xA0;
    }
    D_800E8AE0[*D_8004A7C4] = flags;
    D_8012E7C0.x144 = pos.x;
    D_8012E7C0.x148 = pos.y;
    D_8012E7C0.x14C = pos.z;
}
