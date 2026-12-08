#include "common.h"

typedef struct Q { u8 p0[8]; f32 f8; } Q;
typedef struct O { u8 p0[0x18]; Q *q18; u8 p1c[0x10]; u32 f2C; u8 p30[4]; s32 f34; } O;
extern s32 func_80025DE8(Q *, u32 *);
extern void func_80026060(void *, s16 *, u32);
extern f32 D_8003FB18;
extern s16 D_8003FB1C;

void func_80026460(O *o, f32 f);

void func_800263F0(O *o);

void func_8002639C(f32 f) {
    if (f <= 0.0f) {
        f = 1.0f;
    } else if (f > 10.0f) {
        f = 1.0f;
    }
    D_8003FB18 = f;
}

