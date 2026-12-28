#include "common.h"

typedef struct { u8 p[4]; s32 u4; } S8;
typedef struct { u8 pad[8]; S8 *u8; } Sub8C;
typedef struct { char p[0x43]; u8 u43; char p2[0x48]; Sub8C *unk8C; } Ent;
typedef struct { u8 pad[0x24]; struct { u8 p[8]; s32 u8; } *u24; } R;
typedef struct { u8 a, b, c, d; char pad[8]; s32 e; char pad2[0x10]; } Buf20;
extern u32 *D_8004A7C4;
extern Ent *D_800E1B50[];
extern s32 D_800E83E0[];
s32 func_80110B00(Buf20 *);
void func_80111550(s32);
R *func_80111C88(Sub8C *, s32);
void func_80111ECC(R *);

s32 func_801E07DC_ovl8(s32 arg0) {
    Buf20 buf;
    Ent *ent;
    R *r;
    S8 *p;

    ent = D_800E1B50[*D_8004A7C4];
    if (ent == NULL) {
        return 0;
    }
    if (ent->unk8C == NULL) {
        return 0;
    }
    func_80111550(*D_8004A7C4);
    r = func_80111C88(ent->unk8C, *D_8004A7C4);
    p = ent->unk8C->u8;
    if (p->u4 == 0 && arg0 != 0) {
        r->u24->u8 = arg0;
    }
    func_80111ECC(r);
    if (func_80110B00(&buf) != 0) {
        D_800E83E0[*D_8004A7C4] = buf.c;
        ent->u43 = buf.d;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        ent->u43 = 0;
    }
    return D_800E83E0[*D_8004A7C4];
}
