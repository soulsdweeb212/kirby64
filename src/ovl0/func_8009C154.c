#include "common.h"

typedef union { struct { u8 a, b, c, d; } s; f32 f; } UF;
u8 *func_8009C154(u8 *arg0, f32 *arg1) {
    UF u;
    u.s.a = arg0[0];
    u.s.b = arg0[1];
    u.s.c = arg0[2];
    u.s.d = arg0[3];
    *arg1 = u.f;
    return arg0 + 4;
}


extern u32 *D_800D69C8[];
extern u32 *D_800D6A08[];
void func_8009BFD4(u32 *);
