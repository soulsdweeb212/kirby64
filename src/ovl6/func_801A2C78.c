#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_;
typedef struct { f32 a, b, c, d; } Plane;
typedef struct { u16 n; u16 off; } Hd;
typedef struct { u8 pad[0x74]; Hd *unk74; } S1B50;
extern s32 *D_8004A7C4;
extern S1B50 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E8E60[];
void func_800F8728(s32, f32, f32);
s32 func_8010E048(Hd *, s32, Vec3f_ *, Vec3f_ *, Plane **, Vec3f_ *);

s32 func_801A2C78(f32 arg0) {
    Vec3f_ pos;
    Vec3f_ up;
    Vec3f_ hit;
    s32 pad[2];
    Plane *plane;
    f32 dx;
    f32 dz;
    S1B50 *s = D_800E1B50[*D_8004A7C4];

    pos.x = D_800E25D0[*D_8004A7C4];
    pos.y = D_800E2790[*D_8004A7C4] + arg0;
    pos.z = D_800E2950[*D_8004A7C4];
    up.x = D_800E2B10[*D_8004A7C4];
    up.y = D_800E2CD0[*D_8004A7C4] + arg0;
    up.z = D_800E2E90[*D_8004A7C4];
    if (s->unk74 == NULL) {
        return 0;
    }
    if (func_8010E048(s->unk74, 0x14, &up, &pos, &plane, &hit) == 0) {
        return 0;
    }
    if (D_800E8E60[*D_8004A7C4] != 1) {
        dx = hit.x - D_800E25D0[*D_8004A7C4];
        dz = hit.z - D_800E2950[*D_8004A7C4];
        if (dx != 0.0f || dz != 0.0f) {
            func_800F8728(*D_8004A7C4, dx, dz);
        }
    }
    D_800E25D0[*D_8004A7C4] = hit.x;
    D_800E2790[*D_8004A7C4] = hit.y - arg0;
    D_800E2950[*D_8004A7C4] = hit.z;
    return 1;
}
