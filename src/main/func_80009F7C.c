#include "common.h"

typedef struct O {
    struct O *f0;
    struct O *f4;
    u8 f8[4];
    u8 fC, fD, fE, fF;
    u8 p10[0x2C];
    struct O *f3C;
    u8 p40[0x20];
    s32 a60[3];
    s32 f6C;
    s32 f70;
    f32 f74;
    f32 f78;
    f32 f7C;
    s32 f80, f84, f88, f8C;
} O;
extern O *D_8004A7C4;
extern f32 D_80040660;
O *func_80008994(void);
void func_80007C9C(void *);

O *func_80009F7C(O *arg0) {
    s32 i;
    O *o;

    if (arg0 == NULL) {
        arg0 = D_8004A7C4;
    }
    arg0->fF = 3;
    o = func_80008994();
    arg0->f3C = o;
    o->f4 = arg0;
    func_80007C9C(o->f8);
    o->a60[0] = 0;
    for (i = 0; i < 2; i++) {
        o->a60[i + 1] = 0;
    }
    o->f80 = 0;
    o->f84 = 0;
    o->f88 = 0;
    o->f8C = 0;
    o->f6C = 0;
    o->f70 = 0;
    o->f74 = D_80040660;
    o->f78 = 1.0f;
    o->f7C = 0.0f;
    return o;
}
