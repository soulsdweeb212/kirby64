#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_8029F668;
typedef struct { u8 pad[0x10]; u16 f10; } Hit8029F668;
typedef struct { u8 pad[4]; f32 *f4; } Obj8029F668;
typedef struct { u8 pad[0x40]; f32 f40; s32 f44; } Ctl8029F668;
s32 func_80104AB4(Vec3f_8029F668 *, Vec3f_8029F668 *, s32, s32, Hit8029F668 **);
extern s32 *D_8004A7C4;
extern Obj8029F668 *D_800E0490[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern Ctl8029F668 D_8012E7C0;
extern f32 D_8022F930;
extern f32 D_8022F934;
extern f32 D_8022F938;
extern Hit8029F668 *func_8012BB68[];

void func_8029F668(void) {
    s32 pad[2];
    Vec3f_8029F668 a;
    Vec3f_8029F668 b;
    Hit8029F668 *hit;
    Obj8029F668 *o;
    f32 *h;
    f32 f;

    o = D_800E0490[*D_8004A7C4];
    h = o->f4;
    a.x = D_800E2B10[*D_8004A7C4];
    a.y = *h + D_800E2CD0[*D_8004A7C4];
    a.z = D_800E2E90[*D_8004A7C4];
    b.x = D_800E25D0[*D_8004A7C4];
    b.y = *h + D_800E2790[*D_8004A7C4];
    b.z = D_800E2950[*D_8004A7C4];
    hit = func_8012BB68[0x56];
    if (func_80104AB4(&a, &b, 1, 0x13, &hit) != 0) {
        D_8012E7C0.f40 = (u32)hit->f10 * D_8022F930;
    }
    if (D_800E8920[*D_8004A7C4] != 0) {
        f = D_8012E7C0.f40;
        D_800E6690[*D_8004A7C4] = D_8022F934;
        if (f < 0.0f) {
            D_800E6850[*D_8004A7C4] = -f;
        } else {
            D_800E6850[*D_8004A7C4] = f;
        }
    } else if (D_8012E7C0.f44 != 1) {
        D_800E6690[*D_8004A7C4] = D_8022F938;
        D_800E6850[*D_8004A7C4] = 0.0f;
    }
}
