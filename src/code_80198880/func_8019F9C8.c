#include "common.h"

typedef struct ObjB { u8 pad[0x3B]; s8 unk3B; u8 pad3C; u8 unk3D; u8 pad3E[0x6C - 0x3E]; s32 unk6C; u8 pad70[0x8C - 0x70]; struct ObjC *unk8C; } ObjB;
typedef struct ObjD { s32 unk0; s32 unk4; } ObjD;
typedef struct ObjC { s32 unk0; s32 unk4; ObjD *unk8; } ObjC;
typedef struct N { char p[0x24]; s32 *f24; } N;
extern s32 *D_8004A7C4;
extern ObjB *D_800E1B50[];
extern s32 D_800E7CE0[];
extern u16 D_800E77A0[];
extern s32 D_800DDC50[];
void func_801A3AE0(void);
void func_801A3E0C(void);
void func_80111550(s32);
N *func_80111C88(ObjC *, s32);
void func_80111ECC(N *);
void func_801A0C70(void);

void func_8019F128(s32 arg0) {
    ObjB *o;

    o = D_800E1B50[*D_8004A7C4];
    if (D_800E7CE0[*D_8004A7C4]-- <= 0) {
        D_800E7CE0[*D_8004A7C4] = 0;
    }
    if (o->unk3D == 0) {
        return;
    }
    if (D_800E77A0[*D_8004A7C4] >= 0x4E && D_800E77A0[*D_8004A7C4] < 0x5D) {
        return;
    }
    if (o->unk6C == 2) {
        func_801A3AE0();
    } else {
        func_801A3E0C();
    }
}

void func_8019F9C8(s32 arg0) {
    s32 pad[7];
    ObjB *o = D_800E1B50[*D_8004A7C4];
    N *n;
    ObjD *d;

    func_80111550(*D_8004A7C4);
    n = func_80111C88(o->unk8C, *D_8004A7C4);
    d = o->unk8C->unk8;
    if (d->unk4 == 0 && arg0 != 0) {
        n->f24[2] = arg0;
    }
    func_80111ECC(n);
    func_801A0C70();
}

void func_8019EC0C(s32 arg0) {
    ObjB *o;
    s32 v;

    o = D_800E1B50[*D_8004A7C4];
    v = o->unk3B;
    if (v != -1) {
        D_800DDC50[*D_8004A7C4] = v;
        o->unk3B = -1;
    }
}
