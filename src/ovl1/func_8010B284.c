#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 f0, f4, f8, fC, f10; } G;
typedef struct { f32 f0, f4, f8; } Q;
typedef struct { f32 f0, f4, f8, fC, f10; } In;
extern u8 func_8012BB68[];
extern u16 D_8012BCA0;
extern G func_8012BD00;
extern f32 D_80128ABC;
extern void func_80105218(void *);
extern void func_80104FB8(void *);
extern s32 func_80103EA0(V3 *, V3 *, V3 *, s32, s32, s32, s32, s32);
#define FL (*(u16 *)(func_8012BB68 + 0x138))

s32 func_8010B284(In *arg0) {
    Q *q = (Q *)&arg0->f10;
    s32 s;
    V3 a;
    V3 b;
    V3 c;

    func_80105218(func_8012BB68 + 0x138);
    func_80104FB8(arg0);
    c.x = 0.0f;
    c.y = -1.0f;
    c.z = 0.0f;
    a.x = arg0->f4;
    a.y = arg0->f8 + q->f8;
    a.z = arg0->fC;
    b.x = a.x;
    b.y = a.y - D_80128ABC;
    b.z = a.z;
    if (func_80103EA0(&a, &b, &c, 0, 0, 0, 0, 0)) {
        FL = (D_8012BCA0 & 7) | 0x1000;
        return 1;
    }
    a.x = arg0->f4 + func_8012BD00.f4;
    a.y = arg0->f8 + q->f4;
    a.z = arg0->fC + func_8012BD00.f8;
    b.x = a.x;
    b.z = a.z;
    if (func_80103EA0(&a, &b, &c, 0, 0, 0, 0, 0)) {
        FL = (D_8012BCA0 & 7) | 0x4000;
        return 1;
    }
    a.x = arg0->f4 + func_8012BD00.fC;
    a.z = arg0->fC + func_8012BD00.f10;
    b.x = a.x;
    b.z = a.z;
    if (func_80103EA0(&a, &b, &c, 0, 0, 0, 0, 0)) {
        FL = (D_8012BCA0 & 7) | 0x2000;
        return 1;
    }
    return 0;
}
