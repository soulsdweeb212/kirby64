#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { V3 a; V3 b; V3 c; f32 d; f32 pad; s32 e; } S;
typedef struct { u8 pad[8]; V3 p; } A0;
extern s32 *D_8004A7C4;
extern A0 *D_800E9AA0[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3750[];
extern void func_8019EC5C(S *);
void func_801E5B08(V3 *arg0, u8 arg1, f32 arg2) {
    S s;
    A0 *o = D_800E9AA0[*D_8004A7C4];
    s.a.x = D_800E25D0[*D_8004A7C4];
    s.a.y = D_800E2790[*D_8004A7C4];
    s.a.z = D_800E2950[*D_8004A7C4];
    s.b = o->p;
    s.b.x += arg0->x;
    s.b.y += arg0->y;
    s.b.z += arg0->z;
    s.e = arg1;
    s.d = arg2;
    func_8019EC5C(&s);
    D_800E3050[*D_8004A7C4] = s.c.x;
    D_800E33D0[*D_8004A7C4] = s.c.y;
    D_800E3210[*D_8004A7C4] = s.c.z;
    D_800E3750[*D_8004A7C4] = s.d;
}
