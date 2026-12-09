#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { char p[0x10]; f32 f10; } P;
typedef struct { char p[0x8]; s32 f8; char p2[0xC]; f32 f18; char p3[0x14]; s32 f30; } Q;
typedef struct { char p[0x24]; Q *f24; } N;
typedef struct { char p[0x80]; P *f80; char p2[0x8]; s32 f8c; } M;
typedef struct { u8 u0; u8 u1; u8 u2; s8 u3; u8 p4[4]; s32 f8; s32 fC; f32 x, y, z; } R;
extern M *D_800E1B50[];
s32 func_80110150(R *);
s32 func_80110B00(R *);
s32 func_80110FD4(R *);
void func_80111550(s32);
N *func_80111C88(s32, s32);
void func_80111ECC(N *);

s32 func_801DC8E4_ovl15(s32 a0) {
    N *n;
    R r;
    M *o;

    o = D_800E1B50[*D_8004A7C4];
    func_80111550(*D_8004A7C4);
    n = func_80111C88(o->f8c, *D_8004A7C4);
    if (n != NULL) {
        if (a0 != 0) {
            n->f24->f8 = a0;
            n->f24->f18 = o->f80->f10;
        }
        func_80111ECC(n);
    }
    func_80110B00(&r);
    func_80110FD4(&r);
    func_80110150(&r);
    return 0;
}
