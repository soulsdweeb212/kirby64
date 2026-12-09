#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct {
    f32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C, f30;
} G;
typedef struct { f32 f0, f4, f8, fC, f10; } In;
typedef struct {
    u32 flags : 13;
    u32 rest : 19;
    u8 pad4[0x24];
    f32 f28;
    f32 f2C;
    f32 f30;
} Obj;
extern G func_8012BD00;
extern u8 func_8012BD34;
extern s32 func_8010423C(V3 *, V3 *, V3 *, s32, void *, f32 *, f32 *, f32 *);

s32 func_8010669C(In *arg0, Obj *arg1) {
    V3 a, b, c;

    if (!(arg1->flags & 0x38)) {
        c.x = func_8012BD00.f1C;
        c.y = 0.0f;
        c.z = func_8012BD00.f20;
        a.x = arg0->f4 + func_8012BD00.f4;
        a.y = arg0->f8 + arg0->f10;
        a.z = arg0->fC + func_8012BD00.f8;
        b.x = arg0->f4 + func_8012BD00.fC;
        b.y = a.y;
        b.z = arg0->fC + func_8012BD00.f10;
        if (func_8010423C(&a, &b, &c, 0, &func_8012BD34, &arg1->f30, &arg1->f2C, &arg1->f28)) {
            arg1->flags |= 8;
            return 1;
        }
        b.x = arg0->f4 + func_8012BD00.f2C;
        b.z = arg0->fC + func_8012BD00.f30;
        if (func_8010423C(&a, &b, &c, 0, &func_8012BD34, &arg1->f30, &arg1->f2C, &arg1->f28)) {
            return 1;
        }
    }
    return 0;
}
