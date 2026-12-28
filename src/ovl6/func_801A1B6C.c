#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_;
typedef struct { f32 x, y, z; s32 w; } P4;
typedef struct { f32 a, b, c, d; } Plane;
typedef struct { u16 n; u16 off; } Hd;
typedef struct { u8 p0[0x14]; f32 f14; f32 f18; } S84;
typedef struct { u8 p0[4]; u8 f4; } S74;
typedef struct { u8 p0[0x38]; s8 f38; u8 p39[8]; u8 f41; u8 f42; u8 p43[0x31]; Hd *f74; u8 p78[0xC]; S84 *f84; } Ent;
extern s32 *D_8004A7C4;
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E8AE0[];
extern u8 func_8012BB68[];
s32 func_8010DF9C(P4 *);
s32 func_8010E048(Hd *, s32, Vec3f_ *, Vec3f_ *, Plane **, Vec3f_ *);
s32 func_801AE73C(s32 arg0, f32 arg1, f32 arg2, f32 arg3);
void func_801A239C(void);

#define GP(off) (*(Hd **)(func_8012BB68 + (off)))

void func_801A1B6C(void) {
    s32 w;
    Vec3f_ pos;
    Vec3f_ q;
    Vec3f_ r;
    s32 a0;
    Hd *sp40;
    Plane *plane;
    Ent *e;
    S84 *d;

    e = D_800E1B50[*D_8004A7C4];
    w = D_800E8AE0[*D_8004A7C4];
    d = e->f84;
    pos.x = D_800E25D0[*D_8004A7C4];
    switch (e->f42) {
    case 0: pos.y = D_800E2790[*D_8004A7C4] + d->f14; break;
    case 2: pos.y = D_800E2790[*D_8004A7C4] + d->f18; break;
    default:
    case 1: pos.y = D_800E2790[*D_8004A7C4]; break;
    }
    pos.z = D_800E2950[*D_8004A7C4];
        sp40 = e->f74;
    switch (func_8010DF9C((P4 *)&pos)) {
    case 3:
        if (((S74 *)GP(0x180))->f4) {
            e->f74 = GP(0x180);
            D_800E8AE0[*D_8004A7C4] |= 1;
        }
    case 2:
        if (((S74 *)GP(0x17C))->f4) {
            e->f74 = GP(0x17C);
            D_800E8AE0[*D_8004A7C4] |= 1;
        }
    case 1:
        if (((S74 *)GP(0x178))->f4) {
            e->f74 = GP(0x178);
            D_800E8AE0[*D_8004A7C4] |= 1;
        }
        break;
    case 0:
    default:
        D_800E8AE0[*D_8004A7C4] &= ~1;
        e->f74 = NULL;
        break;
    }
    a0 = w & 1;
    if ((a0 == 0 && (D_800E8AE0[*D_8004A7C4] & 1)) || (a0 != 0 && !(D_800E8AE0[*D_8004A7C4] & 1))) {
        D_800E8AE0[*D_8004A7C4] |= 2;
        D_800E8AE0[*D_8004A7C4] |= 0x10;
    } else {
        D_800E8AE0[*D_8004A7C4] &= ~2;
        D_800E8AE0[*D_8004A7C4] &= ~0x10;
    }
    if (e->f38 != -1) {
        if (D_800E8AE0[*D_8004A7C4] & 0x10) {
            switch ((u32)e->f41) {
            case 0:
                pos.y = D_800E2790[*D_8004A7C4] + d->f14;
                q.y = D_800E2CD0[*D_8004A7C4] + d->f14;
                break;
            case 2:
                pos.y = D_800E2790[*D_8004A7C4] + d->f18;
                q.y = D_800E2CD0[*D_8004A7C4] + d->f18;
                break;
            default:
            case 1:
                pos.y = D_800E2790[*D_8004A7C4];
                q.y = D_800E2CD0[*D_8004A7C4];
                break;
            }
            q.x = D_800E2B10[*D_8004A7C4];
            q.z = D_800E2E90[*D_8004A7C4];
            if (e->f74 != NULL) {
                if (func_8010E048(e->f74, 0x14, &q, &pos, &plane, &r) != 0 && e->f38 == 0) {
                    func_801AE73C(1, r.x, r.y, r.z);
                }
            } else if (sp40 != NULL) {
                if (func_8010E048(sp40, 0x14, &q, &pos, &plane, &r) != 0 && e->f38 == 0) {
                    func_801AE73C(1, r.x, r.y, r.z);
                }
            }
        }
    }
    if (e->f38 != -1 && e->f38 > 0) {
        e->f38 = e->f38 - 1;
    }
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A239C();
    }
}
