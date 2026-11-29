#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 f0, f4, f8, fC, f10; } G;
typedef struct { f32 f0, f4, f8, fC, f10, f14, f18; } In;
extern G func_8012BD00;
extern f32 D_80128AB4;
extern s32 func_80103EA0(V3 *, V3 *, V3 *, s32, s32, s32, s32, s32);

s32 func_8010AA80(In *arg0, s32 arg1) {
    s32 pad;
    V3 a, b, c;
    c.x = 0.0f;
    c.z = 0.0f;
    c.y = -1.0f;
    a.x = arg0->f4;
    a.y = arg0->f8 + arg0->f18;
    a.z = arg0->fC;
    b.x = a.x;
    b.y = a.y - D_80128AB4;
    b.z = a.z;
    if (func_80103EA0(&a, &b, &c, 0, 0, 0, 0, 0) != 0) {
        return 1;
    }
    a.x = arg0->f4 + func_8012BD00.f4;
    a.y = arg0->f8 + arg0->f14;
    a.z = arg0->fC + func_8012BD00.f8;
    b.x = a.x;
    b.z = a.z;
    if (func_80103EA0(&a, &b, &c, 0, 0, 0, 0, 0) != 0) {
        return 1;
    }
    a.x = arg0->f4 + func_8012BD00.fC;
    a.z = arg0->fC + func_8012BD00.f10;
    b.x = a.x;
    b.z = a.z;
    if (func_80103EA0(&a, &b, &c, 0, 0, 0, 0, 0) != 0) {
        return 1;
    }
    return 0;
}
