#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { char pad[0x1C]; f32 f1C; char pad2[0x14]; f32 f34; } Obj34;
typedef struct { char pad[0x20]; Obj34 *f20; } ObjE;
typedef struct { s32 f0; f32 x, y, z; } Cam;
f32 func_800F89C0(Vec3f *, Vec3f *);
extern s32 *D_8004A7C4;
extern ObjE *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E98E0[];
extern f32 D_8022F7AC;
extern f32 D_8022F7B0;
extern f32 D_8022F7B4;
extern Cam *D_8022FAB0;

void func_8029A7B0(s32 arg0) {
    Vec3f a;
    Vec3f b;
    f32 t;
    f32 v;

    if (D_800E98E0[*D_8004A7C4] != 0) {
        a.y = 0.0f;
        a.x = 0.0f;
        a.z = 1.0f;
        b.x = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
        b.y = 0.0f;
        b.z = D_800E2950[0] - D_800E2950[*D_8004A7C4];
        t = func_800F89C0(&a, &b) * D_8022F7AC;
        v = t;
        if (t < 0.0f) {
            if (t < D_8022F7B0) {
                v = D_8022F7B0;
            }
        } else if (D_8022F7B4 < t) {
            v = D_8022F7B4;
        }
        D_800DFBD0[*D_8004A7C4]->f20->f34 = v;
        D_800DFBD0[*D_8004A7C4]->f20->f1C = 30.0f * v;
    }
    D_8022FAB0->x = D_800E25D0[*D_8004A7C4];
    D_8022FAB0->y = D_800E2790[*D_8004A7C4];
    D_8022FAB0->z = D_800E2950[*D_8004A7C4];
}
