#include "common.h"

typedef struct { u8 pad[8]; s32 unk8; u8 pad0C[0x24]; s32 unk30; u8 pad34[0x24]; s32 unk58; } Q;
typedef struct { u8 pad[0x24]; Q *unk24; } R;
typedef struct { u8 pad[0x3E]; u8 unk3E; u8 unk3F; u8 pad40[3]; u8 unk43; u8 pad44[0x48]; s32 unk8C; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern s32 D_800E83E0[];
extern void func_80111550(s32);
extern R *func_80111C88(s32, s32);
extern void func_80111ECC(R *);
extern s32 func_80110B00(u8 *);
extern s32 func_80110FD4(u8 *);
extern s32 func_80110150(u8 *);
s32 func_801E19D0_ovl14(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x20];
    R *r;
    O *o = D_800E1B50[*D_8004A7C4];
    func_80111550(*D_8004A7C4);
    r = func_80111C88(o->unk8C, *D_8004A7C4);
    if (r != 0) {
        if (arg0 != 0) {
            r->unk24->unk8 = arg0;
        }
        if (arg1 != 0) {
            r->unk24->unk30 = arg1;
        }
        if (arg2 != 0) {
            r->unk24->unk58 = arg2;
        }
        func_80111ECC(r);
    }
    if (func_80110B00(sp) != 0) {
        D_800E83E0[*D_8004A7C4] = sp[2];
        o->unk43 = sp[3];
        o->unk3E = sp[0];
        o->unk3F = sp[1];
    } else if (func_80110FD4(sp) != 0) {
        D_800E83E0[*D_8004A7C4] = sp[2];
        o->unk43 = sp[3];
        o->unk3E = sp[0];
        o->unk3F = sp[1];
    } else if (func_80110150(sp) != 0) {
        D_800E83E0[*D_8004A7C4] = sp[2];
        o->unk43 = sp[3];
        o->unk3E = sp[0];
        o->unk3F = sp[1];
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        o->unk43 = 0;
    }
    return D_800E83E0[*D_8004A7C4];
}
