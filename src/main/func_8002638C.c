#include "common.h"

typedef struct Q { u8 p0[8]; f32 f8; } Q;
typedef struct O { u8 p0[0x18]; Q *q18; u8 p1c[0x10]; u32 f2C; u8 p30[4]; s32 f34; } O;
extern s32 func_80025DE8(Q *, u32 *);
extern void func_80026060(void *, s16 *, u32);
extern f32 D_8003FB18;
extern s16 D_8003FB1C;

void func_80026460(O *o, f32 f) {
    if (o->q18 != NULL) {
        o->f2C = f * o->q18->f8;
    } else {
        o->f2C = 0x1E8;
    }
}

void func_800263F0(O *o) {
    s16 sp20;
    u32 sp1C;
    if (o->f34 == 1) {
        if (o->q18 != NULL && func_80025DE8(o->q18, &sp1C) != 0) {
            sp20 = 0;
            func_80026060((u8 *)o + 0x50, &sp20, o->f2C * sp1C);
        }
    }
}

void func_8002639C(f32 f) {
    if (f <= 0.0f) {
        f = 1.0f;
    } else if (f > 10.0f) {
        f = 1.0f;
    }
    D_8003FB18 = f;
}

void func_8002638C(s32 a) {
    s32 *p = &a;
    D_8003FB1C = a;
}
