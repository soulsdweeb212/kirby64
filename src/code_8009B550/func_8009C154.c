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

u8 *func_8009C18C(u8 *arg0, s16 *arg1) {
    u8 c = *arg0++;
    u32 v = c;
    if (c & 0x80) {
        v = (*arg0++ + ((c & 0x7F) << 8)) & 0xFFFF;
    }
    *arg1 = v + 1;
    return arg0;
}

extern u32 *D_800D69C8[];
extern u32 *D_800D6A08[];
void func_8009BFD4(u32 *);
void func_8009C0E4(void) {
    u32 **e = D_800D6A08;
    u32 **p = D_800D69C8;
    u32 *n;
    u32 *c;
    do {
        c = *p;
        if (c != 0) {
            do {
                n = (u32 *)*c;
                func_8009BFD4(c);
                c = n;
            } while (n != 0);
        }
        p++;
    } while (p != e);
}
