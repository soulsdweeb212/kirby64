#include "common.h"

typedef union { u8 b[4]; f32 f; } UF;
u8 *func_8009C154(u8 *arg0, f32 *arg1) {
    UF u;
    u.b[0] = arg0[0];
    u.b[1] = arg0[1];
    u.b[2] = arg0[2];
    u.b[3] = arg0[3];
    *arg1 = u.f;
    return arg0 + 4;
}

u8 *func_8009C18C(u8 *arg0, s16 *arg1) {
    u32 v = *arg0++;
    if (v & 0x80) {
        v = (*arg0++ + ((v & 0x7F) << 8)) & 0xFFFF;
    }
    *arg1 = v + 1;
    return arg0;
}

extern u32 *D_800D69C8[];
extern u32 *D_800D6A08[];
void func_8009BFD4(u32 *);
void func_8009C0E4(void) {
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
    } while (p != D_800D6A08);
}

void D_8009C4E0(void *, s32, s32);
void func_8009BFA8(u8 *arg0) {
    if (arg0 != 0) {
        D_8009C4E0(arg0, 0, arg0[8] >> 3);
    }
}
