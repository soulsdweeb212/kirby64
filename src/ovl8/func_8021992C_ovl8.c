#include "common.h"

typedef struct { u8 u0; u8 u1; u8 u2; s8 u3; u8 p4[4]; s32 f8; s32 fC; f32 x, y, z; } R;
extern s32 *D_8004A7C4;
s32 func_80110B00(R *);
void func_80111550(s32);
void *func_80111C88(void *, s32);
void func_80111ECC(void *);

extern s32 D_801C98A0;

void func_8021992C_ovl8(s32 arg0) {
    register void *v;
    R sp18;

    func_80111550(*D_8004A7C4);
    v = func_80111C88(&D_801C98A0, *D_8004A7C4);
    func_80111ECC(v);
    func_80110B00(&sp18);
}
