#include "common.h"

typedef struct {
    f32 unk0;
    u8 pad4[0xC];
    void *unk10;
    s32 unk14;
    s32 unk18;
} Sub88;

typedef struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
} Sub80;

typedef struct {
    u8 pad0[0x39];
    s8 unk39;
    u8 pad3A[6];
    s8 unk40;
    u8 pad41[0x3F];
    Sub80 *unk80;
    u8 pad84[4];
    Sub88 *unk88;
    s32 unk8C;
    u8 pad90[4];
    s32 unk94;
} Obj;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800E0490[];
extern Obj *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern u16 D_800E77A0[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_800A9760(s32);
void func_800B33F4(void);
void func_800B72AC(s32 arg0);
void func_800F8E6C(s32);
s32 func_800F9974(s32 *, f32 *, f32);
s32 func_8019B918(void);
void func_801A0D50(void *);
void func_801A2ADC(void *);
void func_801A3E80(s32);
void func_801ECAD8_ovl8(s32 arg0);

extern Sub88 D_801C3958;
extern Sub88 D_801C3A04;
extern Sub88 D_801C3A70;

void func_801EE2E8_ovl8(s32 arg0) {
    Obj *obj;
    s32 v;

    obj = D_800E1B50[*D_8004A7C4];
    obj->unk39 = -1;
    func_801A0D50(func_801ECAD8_ovl8);
    D_800DEF90[*D_8004A7C4] = func_800B72AC;
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 0;
    switch (D_800E77A0[*D_8004A7C4]) {
    case 0x42:
    case 0x5D:
    case 0x5E:
    case 0x5F:
        obj->unk88 = &D_801C3958;
        func_800A9760(0x1004F);
        break;
    case 0x4B:
    case 0x64:
    case 0x65:
    case 0x66:
        obj->unk88 = &D_801C3A04;
        func_800A9760(0x10059);
        break;
    case 0x4C:
    case 0x68:
    case 0x69:
    case 0x6A:
        obj->unk88 = &D_801C3A70;
        func_800A9760(0x10059);
        break;
    }
    obj->unk8C = obj->unk88->unk14;
    obj->unk94 = obj->unk88->unk18;
    D_800E0490[*D_8004A7C4] = obj->unk88->unk10;
    func_801A2ADC(obj->unk88->unk10);
    D_800E7B20[*D_8004A7C4] = obj->unk88->unk0;
    obj->unk80->unk10 = 38.0f;
    obj->unk80->unk18 = -320.0f;
    D_800E98E0[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
    D_800EA6E0[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
    if (func_800F9974(&D_800E5F90[*D_8004A7C4], &D_800E6BD0[*D_8004A7C4], (D_800EA1A0[*D_8004A7C4] & 1) ? -40.0f : 40.0f) != 0) {
        D_800E5F90[*D_8004A7C4] = D_800E98E0[*D_8004A7C4];
        D_800E6BD0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    }
    func_800F8E6C(arg0);
    v = D_800E5F90[*D_8004A7C4];
    if (v == 2 || v == 4) {
        obj->unk40 = 1;
        func_801A3E80(arg0);
    }
    D_800E3210[*D_8004A7C4] = -2.4f;
    D_800EA6E0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E2950[*D_8004A7C4];
    while (func_8019B918() == 0) {
        D_800E2790[*D_8004A7C4] += 40.0f;
    }
    D_800E25D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] += 40.0f;
    D_800E2950[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 0x10;
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800E8AE0[*D_8004A7C4] |= 1;
    D_800DDC50[*D_8004A7C4] = 0;
}
