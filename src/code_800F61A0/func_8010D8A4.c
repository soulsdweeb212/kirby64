#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 f0, f4, f8, fC, f10; } G;
typedef struct { f32 f0, f4, f8, fC, f10; } In;
typedef struct { f32 f0, f4, f8; } Q;
extern G func_8012BD00;
extern f32 D_80128AE0;
extern void func_80104FB8(In *);
extern s32 func_80103EA0(V3 *, V3 *, V3 *, s32, s32, s32, s32 *, s32);
extern s32 func_80102324(s32, s32, s32, s32);

s32 func_8010D8A4(In *arg0) {
    Q *q = (Q *)&arg0->f10;
    V3 a;
    V3 b;
    V3 c;
    s32 hit;
    func_80104FB8(arg0);
    c.x = 0.0f;
    c.z = 0.0f;
    c.y = -1.0f;
    a.x = arg0->f4 + func_8012BD00.f4;
    a.y = arg0->f8 + q->f4;
    a.z = arg0->fC + func_8012BD00.f8;
    b.x = a.x;
    b.y = (arg0->f8 + q->f8) - D_80128AE0;
    b.z = a.z;
    if (func_80103EA0(&a, &b, &c, 0, 0, 0, &hit, 0) != 0 && func_80102324(hit, 0, 0, 0) == 0) {
        return 0;
    }
    a.x = arg0->f4 + func_8012BD00.fC;
    a.z = arg0->fC + func_8012BD00.f10;
    b.x = a.x;
    b.z = a.z;
    if (func_80103EA0(&a, &b, &c, 0, 0, 0, &hit, 0) != 0 && func_80102324(hit, 0, 0, 0) == 0) {
        return 0;
    }
    return 1;
}
