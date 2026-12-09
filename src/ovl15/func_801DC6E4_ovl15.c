#include "common.h"

typedef struct { u8 pad[0x8C]; s32 f8C; } O;
typedef struct { u8 pad[0x1C]; f32 f1C; f32 f20; } P;
typedef struct { u8 pad[0xC]; P *fC; u8 pad2[4]; P *f14; u8 pad3[4]; P *f1C; u8 pad4[4]; P *f24; } Q;
typedef struct { u8 pad[8]; s32 f8; u8 pad2[4]; f32 f10; u8 pad3[8]; f32 f1C; u8 pad4[0x10]; s32 f30; f32 f34; u8 pad5[8]; f32 f40; } R;
typedef struct { u8 pad[0x24]; R *f24; } V;
typedef struct { s32 a[7]; } S;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern Q *D_800DFBD0[];
void func_80110150(S *);
void func_80110B00(S *);
void func_80111550(s32);
V *func_80111C88(s32, s32);
void func_80111ECC(V *);
s32 func_801DC6E4_ovl15(s32 arg0, s32 arg1) {
    V *v;
    S sp20;
    O *o;

    o = D_800E1B50[*D_8004A7C4];
    func_80111550(*D_8004A7C4);
    v = func_80111C88(o->f8C, *D_8004A7C4);
    if (v != NULL) {
        if (arg0 != 0) {
            v->f24->f8 = arg0;
            v->f24->f10 = D_800DFBD0[*D_8004A7C4]->f14->f20;
            v->f24->f1C = D_800DFBD0[*D_8004A7C4]->f24->f20;
        }
        if (arg1 != 0) {
            v->f24->f30 = arg1;
            v->f24->f34 = D_800DFBD0[*D_8004A7C4]->fC->f1C;
            v->f24->f40 = D_800DFBD0[*D_8004A7C4]->f1C->f1C;
        }
        func_80111ECC(v);
    }
    func_80110B00(&sp20);
    func_80110150(&sp20);
    return 0;
}
