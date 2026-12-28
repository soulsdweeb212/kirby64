#include "common.h"

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 pad4[8];
    s32 unkC;
    u8 pad10[0x10];
} Info;
typedef struct {
    u8 pad[8];
    s32 unk8;
    u8 padC[0xC];
    f32 unk18;
} P24;
typedef struct {
    u8 pad[0x24];
    P24 *unk24;
} O;
typedef struct {
    s32 unk0;
    s32 unk4;
} P4;
typedef struct {
    u8 pad[8];
    P4 *unk8;
} Q;
typedef struct {
    u8 pad0[0x43];
    u8 unk43;
    u8 pad44[0x48];
    Q *unk8C;
} Obj;
typedef struct {
    u8 pad[0x7C];
    s32 unk7C;
} Obj2;

extern u32 *D_8004A7C4;
extern f32 D_800D6E5C;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern Obj2 *D_800DFBD0[];
extern Obj *D_800E1B50[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
extern s32 D_800EA1A0[];
extern s32 D_800EA360[];
extern u8 D_801E510C[];
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_800BC11C(f32);
s32 func_80110B00(Info *);
void func_80111550(s32);
O *func_80111C88(void *, s32);
void func_80111ECC(O *);
void func_801DDB8C_ovl16(void);

s32 func_801E073C_ovl16(void) {
    s32 pad[2];
    O *v;
    P4 *p;
    Obj *o;
    s32 sp48;
    Info info;

    o = D_800E1B50[*D_8004A7C4];
    sp48 = D_800DFBD0[*D_8004A7C4]->unk7C;
    if (o == NULL) {
        return 0;
    }
    if (o->unk8C == NULL) {
        return 0;
    }
    func_80111550(*D_8004A7C4);
    func_80111ECC(func_80111C88(D_801E510C, *D_8004A7C4));
    if (func_80110B00(&info) != 0 && D_800E7B20[*D_8004A7C4] <= 0.0f && info.unkC != 0) {
        D_800E98E0[info.unkC] = 1;
    }
    if (D_800EA1A0[*D_8004A7C4] >= 5) {
    func_80111550(*D_8004A7C4);
    v = func_80111C88(o->unk8C, *D_8004A7C4);
    p = o->unk8C->unk8;
    if (p->unk4 == 0 && sp48 != 0) {
        v->unk24->unk8 = sp48;
        v->unk24->unk18 = D_800EA1A0[*D_8004A7C4] * 3.0f + 30.0f;
    }
    func_80111ECC(v);
    if (func_80110B00(&info) != 0) {
        D_800E83E0[*D_8004A7C4] = info.unk2;
        o->unk43 = info.unk3;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        o->unk43 = 0;
    }
    if (D_800D6E5C != 0.0f) {
        func_800BC11C(D_800E7B20[*D_8004A7C4]);
    }
    switch (D_800E83E0[*D_8004A7C4]) {
        case 1:
            D_800DDC50[*D_8004A7C4] = 4;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DDB8C_ovl16);
            if (info.unkC != 0) {
                D_800E98E0[info.unkC] = 1;
            }
            return 1;
        case 2:
            D_800EA360[*D_8004A7C4] = D_800E7CE0[*D_8004A7C4];
            D_800E7CE0[*D_8004A7C4] = 1;
            func_800A7678(0x1BF);
            if (info.unkC != 0) {
                D_800E98E0[info.unkC] = 1;
            }
            return 1;
    }
    }
    return 0;
}
