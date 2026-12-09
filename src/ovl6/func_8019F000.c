#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { V3 a; V3 b; V3 c; f32 d; f32 pad; s32 e; } S;
typedef struct { u8 pad[8]; V3 p; } A0;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3750[];
extern void func_8019EC5C(S *);
void func_8019F000(A0 *arg0, V3 *arg1, s32 arg2, f32 arg3) {
    S s;
    s.a.x = D_800E25D0[*D_8004A7C4];
    s.a.y = D_800E2790[*D_8004A7C4];
    s.a.z = D_800E2950[*D_8004A7C4];
    s.b = arg0->p;
    s.b.x += arg1->x;
    s.b.y += arg1->y;
    s.b.z += arg1->z;
    s.e = arg2;
    s.d = arg3;
    func_8019EC5C(&s);
    D_800E3050[*D_8004A7C4] = s.c.x;
    D_800E33D0[*D_8004A7C4] = s.c.y;
    D_800E3210[*D_8004A7C4] = s.c.z;
    D_800E3750[*D_8004A7C4] = s.d;
}
