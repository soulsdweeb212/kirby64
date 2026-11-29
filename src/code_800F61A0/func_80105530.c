#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct {
    f32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C, f30;
} G;
typedef struct { f32 f0, f4, f8, fC, f10; } In;
typedef struct {
    u32 flags : 13;
    u32 rest : 19;
    u8 pad4[0x18];
    f32 f1C;
    f32 f20;
    f32 f24;
} Obj;
extern G func_8012BD00;
extern u8 func_8012BD34;
extern s32 func_8010423C(V3 *, V3 *, V3 *, s32, void *, f32 *, f32 *, f32 *);

s32 func_80105530(In *arg0, Obj *arg1) {
    V3 a, b, c;

    if (!(arg1->flags & 7)) {
        c.x = func_8012BD00.f14;
        c.y = 0.0f;
        c.z = func_8012BD00.f18;
        a.x = arg0->f4 + func_8012BD00.fC;
        a.y = arg0->f8 + arg0->f10;
        a.z = arg0->fC + func_8012BD00.f10;
        b.x = arg0->f4 + func_8012BD00.f4;
        b.y = a.y;
        b.z = arg0->fC + func_8012BD00.f8;
        if (func_8010423C(&a, &b, &c, 0, &func_8012BD34, &arg1->f24, &arg1->f20, &arg1->f1C)) {
            arg1->flags |= 1;
            return 1;
        }
        b.x = arg0->f4 + func_8012BD00.f24;
        b.z = arg0->fC + func_8012BD00.f28;
        if (func_8010423C(&a, &b, &c, 0, &func_8012BD34, &arg1->f24, &arg1->f20, &arg1->f1C)) {
            return 1;
        }
    }
    return 0;
}
