#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6F5C[][4];
f32 func_800A455C(Vec3f *, Vec3f *);

s32 func_8019A7E8(f32 arg0) {
    Vec3f a;
    Vec3f b;


    if (D_800E6F5C[*D_8004A7C4][0] == 9999.0f) {
        a.x = D_800E25D0[0];
        a.y = D_800E2790[0] + 20.0f;
        a.z = D_800E2950[0];
        b.x = D_800E25D0[*D_8004A7C4];
        b.y = D_800E2790[*D_8004A7C4];
        b.z = D_800E2950[*D_8004A7C4];
        return (func_800A455C(&a, &b) < arg0 * arg0) ? 1 : 0;
    }
    return (D_800E6F5C[*D_8004A7C4][0] < arg0) ? 1 : 0;
}
