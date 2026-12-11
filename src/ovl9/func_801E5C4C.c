#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad[8]; V3 p; } A0;
extern s32 *D_8004A7C4;
extern A0 *D_800E9AA0[];
extern f32 D_800E25D0[], D_800E2950[], D_800E3050[], D_800E33D0[];
void func_801E5C4C(V3 *arg0, u8 arg1) {
    A0 *o = D_800E9AA0[*D_8004A7C4];
    f32 ox = D_800E25D0[*D_8004A7C4];
    f32 oz = D_800E2950[*D_8004A7C4];
    f32 x = o->p.x + arg0->x;
    f32 z = o->p.z + arg0->z;
    D_800E3050[*D_8004A7C4] = (x - ox) / arg1;
    D_800E33D0[*D_8004A7C4] = (z - oz) / arg1;
}
