#include "common.h"

typedef struct {
    u8 pad0[8];
    s32 unk8;
    u8 padC[4];
    f32 unk10;
    u8 pad14[0x14];
} Elem28;
typedef struct {
    u8 pad0[0x20];
    Elem28 *unk20;
    Elem28 *unk24;
} Obj;
typedef struct {
    u8 pad0[0x43];
    u8 unk43;
    u8 pad44[0x48];
    s32 unk8C;
} Ent;
typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[8];
    s32 unk28;
} Ent2;
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 pad4[0x18];
} Buf;

void func_800A7678(s32);
void func_800B1EC8(s32, void *, u32 *);
void func_800B2340(f32 *, s32, s32);
void func_800BC11C(f32);
s32 func_80110150(Buf *);
s32 func_80110B00(Buf *);
s32 func_80110FD4(Buf *);
void func_80111550(s32);
Obj *func_801117BC(void *, s32);
void func_80111C4C(Obj *);
Obj *func_80111C88(void *, s32);
void func_80111ECC(Obj *);
s32 func_801DECAC_ovl13(s32);
void func_801DEC34_ovl13(s32);
extern u32 *D_8004A7C4;
extern f32 D_800D6E5C;
extern s32 D_800DDC50[];
extern s32 D_800DE350[];
extern s32 D_800DE510[];
extern Ent2 *D_800DFBD0[];
extern Ent *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E7B20[];
extern s32 D_800E83E0[];
extern s32 D_800E9AA0[];
extern s32 D_800EA360[];
extern s32 D_801D9E58[];
extern s32 D_801D9F0C[];
extern s32 D_801D9FC0[];
extern s32 D_801DCE1C[];

s32 func_801DE6C8_ovl13(void) {
    s32 ret;
    f32 vec[3];
    Ent *e;
    Obj *obj2;
    Obj *obj;
    Buf buf;
    s32 a;
    s32 b;

    e = D_800E1B50[*D_8004A7C4];
    a = D_800DFBD0[*D_8004A7C4]->unk28;
    b = D_800DFBD0[*D_8004A7C4]->unk1C;
    if (e == NULL) {
        return 0;
    }
    if (e->unk8C == 0) {
        return 0;
    }
    D_800E83E0[*D_8004A7C4] = 0;
    if (D_800E9AA0[*D_8004A7C4] & 2) {
        if (func_801DECAC_ovl13(D_800DE350[*D_8004A7C4]) != 0) {
            return 1;
        }
        func_80111550(*D_8004A7C4);
        obj = func_80111C88(D_800EA360[*D_8004A7C4], *D_8004A7C4);
        func_800B2340(vec, a, 0xFFFF);
        obj->unk24[0].unk10 = vec[1] - D_800E2790[*D_8004A7C4] - 60.0f;
        obj->unk24[1].unk10 = (vec[1] - D_800E2790[*D_8004A7C4]) * 0.5f + 10.0f;
        obj->unk24[2].unk10 = (vec[1] - D_800E2790[*D_8004A7C4]) * 0.5f + 10.0f;
        func_80111ECC(obj);
        if (!func_80110B00(&buf) && !func_80110FD4(&buf)) {
            func_80110150(&buf);
        }
    }
    if (D_800E9AA0[*D_8004A7C4] & 4) {
        func_801DEC34_ovl13(D_800DE350[*D_8004A7C4]);
        func_80111550(*D_8004A7C4);
        func_80111ECC(func_80111C88(D_801D9E58, *D_8004A7C4));
        func_80110B00(&buf);
    }
    if (D_800E9AA0[*D_8004A7C4] & 8) {
        func_80111550(*D_8004A7C4);
        obj = func_80111C88(D_801D9F0C, *D_8004A7C4);
        obj->unk24[0].unk8 = b;
        obj->unk24[1].unk8 = b;
        obj->unk24[2].unk8 = b;
        obj->unk24[3].unk8 = b;
        func_80111ECC(obj);
        if (!func_80110B00(&buf) && !func_80110FD4(&buf)) {
            func_80110150(&buf);
        }
    }
    if (D_800E9AA0[*D_8004A7C4] & 1) {
        func_80111550(*D_8004A7C4);
        obj = func_80111C88(e->unk8C, *D_8004A7C4);
        func_800B2340(vec, b, 0xFFFF);
        obj->unk24[0].unk10 = vec[1] - D_800E2790[*D_8004A7C4] + 20.0f;
        func_80111ECC(obj);
        if (func_80110B00(&buf)) {
            D_800E83E0[*D_8004A7C4] = buf.unk2;
            e->unk43 = buf.unk3;
        } else if (func_80110FD4(&buf)) {
            D_800E83E0[*D_8004A7C4] = buf.unk2;
            e->unk43 = buf.unk3;
        } else if (func_80110150(&buf)) {
            D_800E83E0[*D_8004A7C4] = buf.unk2;
            e->unk43 = buf.unk3;
        } else {
            D_800E83E0[*D_8004A7C4] = 0;
            e->unk43 = 0;
        }
        if (D_800D6E5C != 0.0f) {
            func_800BC11C(D_800E7B20[*D_8004A7C4]);
        }
        switch (D_800E83E0[*D_8004A7C4]) {
            case 1:
                D_800DDC50[*D_8004A7C4] = 5;
                func_800B1EC8(D_800DE510[*D_8004A7C4], D_801DCE1C, D_8004A7C4);
                return 1;
            case 2:
                func_800A7678(0x189);
                return 1;
        }
        ret = 0;
    }
    if (D_800E9AA0[*D_8004A7C4] & 0x10) {
        obj2 = func_801117BC(D_801D9FC0, *D_8004A7C4);
        func_800B2340(vec, a, 0xFFFF);
        obj2->unk20[0].unk10 = vec[1] - D_800E2790[*D_8004A7C4] - 60.0f;
        func_80111C4C(obj2);
    }
    return ret;
}
