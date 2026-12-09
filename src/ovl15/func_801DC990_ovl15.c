#include "common.h"

extern s32 *D_8004A7C4;
typedef struct {
    char p0[8];
    void *f8;
    char pC[0x18 - 0xC];
    f32 f18;
    f32 f1C;
    char p20[4];
    f32 f24;
    char p28[0x30 - 0x28];
    void *f30;
    char p34[0x40 - 0x34];
    f32 f40;
    f32 f44;
    char p48[4];
    f32 f4C;
} P;
typedef struct { char p[0x24]; P *f24; } N;
typedef struct { char p[0x88]; s32 f88; s32 f8c; } M;
typedef struct { char p[0x20]; f32 f20; } A0;
typedef struct { char p[0x40]; f32 f40; } A1;
typedef struct { u8 u0; u8 u1; u8 u2; s8 u3; u8 p4[4]; s32 f8; s32 fC; f32 x, y, z; } R;
extern M *D_800E1B50[];
s32 func_80110150(R *);
s32 func_80110B00(R *);
void func_80111550(s32);
N *func_80111C88(s32, s32);
void func_80111ECC(N *);

s32 func_801DC990_ovl15(A0 *arg0, A1 *arg1) {
    N *n;
    R r;
    M *o;

    o = D_800E1B50[*D_8004A7C4];
    func_80111550(*D_8004A7C4);
    n = func_80111C88(o->f8c, *D_8004A7C4);
    if (n != NULL) {
        if (arg0 != NULL && arg1 != NULL) {
            n->f24->f8 = arg0;
            n->f24->f30 = arg0;
            n->f24->f1C = -arg0->f20;
            n->f24->f44 = -arg0->f20;
            n->f24->f18 = n->f24->f24 * arg1->f40;
            n->f24->f40 = n->f24->f4C * -arg1->f40;
        }
        func_80111ECC(n);
    }
    func_80110B00(&r);
    func_80110150(&r);
    return 0;
}
