#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 f0, f4, f8, fC, f10, f14, f18, f1C, f20; } G;
typedef struct { f32 f0, f4, f8; } Q;
typedef struct { f32 f0, f4, f8, fC, f10; } In;
extern u8 func_8012BB68[];
extern u16 D_8012BCA0;
extern G func_8012BD00;
extern void func_80105218(void *);
extern void func_8010C608(void *);
extern s32 func_8010423C(V3 *, V3 *, V3 *, s32, s32, s32, s32, s32);
#define FL (*(u16 *)(func_8012BB68 + 0x138))

s32 func_8010B860(In *arg0) {
    Q *q = (Q *)&arg0->f10;
    s32 s;
    V3 a;
    V3 b;
    V3 c;

    func_80105218(func_8012BB68 + 0x138);
    func_8010C608(arg0);
    c.x = func_8012BD00.f1C;
    c.y = 0.0f;
    c.z = func_8012BD00.f20;
    a.x = arg0->f4;
    a.y = arg0->f8 + q->f0;
    a.z = arg0->fC;
    b.x = a.x + func_8012BD00.fC;
    b.y = a.y;
    b.z = a.z + func_8012BD00.f10;
    if (func_8010423C(&a, &b, &c, 0, 0, 0, 0, 0)) {
        FL = (D_8012BCA0 & 7) | 0x40;
        return 1;
    }
    a.x += func_8012BD00.f4;
    a.y = arg0->f8 + q->f8;
    a.z += func_8012BD00.f8;
    b.y = a.y;
    if (func_8010423C(&a, &b, &c, 0, 0, 0, 0, 0)) {
        FL = (D_8012BCA0 & 7) | 0x100;
        return 1;
    }
    b.y = arg0->f8 + q->f4;
    a.y = b.y;
    if (func_8010423C(&a, &b, &c, 0, 0, 0, 0, 0)) {
        FL = (D_8012BCA0 & 7) | 0x80;
        return 1;
    }
    return 0;
}
