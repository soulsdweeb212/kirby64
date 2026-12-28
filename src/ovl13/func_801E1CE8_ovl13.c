#include "common.h"

typedef struct { u8 pad[0x30]; s32 unk30; u8 pad34[0x24]; s32 unk58; u8 pad5C[0x24]; s32 unk80;
    u8 pad84[0x24]; s32 unkA8; u8 padAC[0x24]; s32 unkD0; u8 padD4[0x24]; s32 unkF8; u8 padFC[0x24]; s32 unk120;
    u8 pad124[0x24]; s32 unk148; } Q;
typedef struct { u8 pad[0x24]; Q *unk24; } R;
typedef struct { u8 pad[0x43]; u8 unk43; u8 pad44[0x48]; s32 unk8C; } O;
typedef struct { s32 u0, u4, u8, uC, u10, u14, u18, u1C, u20, u24, u28; } P;
extern u32 *D_8004A7C4;
extern P *D_800DFBD0[];
extern O *D_800E1B50[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
extern void func_80111550(s32);
extern R *func_80111C88(s32, s32);
extern void func_80111ECC(R *);
extern s32 func_80110B00(u8 *);
extern s32 func_80110FD4(u8 *);
extern s32 func_80110150(u8 *);

s32 func_801E1CE8_ovl13(void) {
    R *r;
    s32 v;
    O *o;
    u8 sp[0x20];

    o = D_800E1B50[*D_8004A7C4];

    if (o->unk8C == 0) {
        return 0;
    }
    func_80111550(*D_8004A7C4);
    r = func_80111C88(o->unk8C, *D_8004A7C4);
    v = D_800E98E0[*D_8004A7C4];
    switch (v) {
    case 1:
        v = D_800DFBD0[*D_8004A7C4]->uC;
        r->unk24->unk30 = v;
        v = D_800DFBD0[*D_8004A7C4]->u10;
        r->unk24->unk58 = v;
        v = D_800DFBD0[*D_8004A7C4]->u14;
        r->unk24->unk80 = v;
        v = D_800DFBD0[*D_8004A7C4]->u18;
        r->unk24->unkA8 = v;
        v = D_800DFBD0[*D_8004A7C4]->u1C;
        r->unk24->unkD0 = v;
        v = D_800DFBD0[*D_8004A7C4]->u20;
        r->unk24->unkF8 = v;
        v = D_800DFBD0[*D_8004A7C4]->u24;
        r->unk24->unk120 = v;
        v = D_800DFBD0[*D_8004A7C4]->u28;
        r->unk24->unk148 = v;
        break;
    case 2:
        v = D_800DFBD0[*D_8004A7C4]->u8;
        r->unk24->unk30 = v;
        v = D_800DFBD0[*D_8004A7C4]->uC;
        r->unk24->unk58 = v;
        v = D_800DFBD0[*D_8004A7C4]->u10;
        r->unk24->unk80 = v;
        break;
    case 3:
        break;
    }
    func_80111ECC(r);
    if (func_80110B00(sp) != 0) {
        D_800E83E0[*D_8004A7C4] = sp[2];
        o->unk43 = sp[3];
    } else if (func_80110FD4(sp) != 0) {
        D_800E83E0[*D_8004A7C4] = sp[2];
        o->unk43 = sp[3];
    } else if (func_80110150(sp) != 0) {
        D_800E83E0[*D_8004A7C4] = sp[2];
        o->unk43 = sp[3];
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        o->unk43 = 0;
    }
    v = D_800E83E0[*D_8004A7C4];
    switch (v) {
    case 1:
    case 2:
        return 1;
    }
    return 0;
}
