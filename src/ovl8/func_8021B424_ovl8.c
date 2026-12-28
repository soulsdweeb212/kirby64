#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_8021DEEC;

void func_80019090(Vec3f *, s32, f32);

void func_8021B424_ovl8(void) {
    Vec3f v;
    f32 f;

    v.y = 0.0f;
    v.x = 0.0f;
    v.z = 1.0f;
    func_80019090(&v, 2, D_800E41D0[*D_8004A7C4]);
    D_800EA6E0[*D_8004A7C4] = v.x + v.x;
    D_800EA8A0[*D_8004A7C4] = v.z + v.z;
    f = D_800E41D0[*D_8004A7C4];
    if (f >= 0.0f && f < D_8021DEEC) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
    } else {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    }
}
