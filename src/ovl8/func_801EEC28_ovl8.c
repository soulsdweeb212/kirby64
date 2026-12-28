#include "common.h"

typedef struct {
    f32 unk0;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Unk88;

typedef struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
} Unk80;

typedef struct {
    u8 pad0[0x80];
    Unk80 *unk80;
    u8 pad84[4];
    Unk88 *unk88;
    s32 unk8C;
    u8 pad90[4];
    s32 unk94;
} Obj;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern s32 D_800E0490[];
extern s32 D_800E0D50[];
extern Obj *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern Unk88 *D_8021C1E4[];
extern Unk88 *D_8021C1F0[];
extern Unk88 *D_8021C1FC[];
extern u32 D_8021C208[];
extern u32 D_8021C214[];
extern u32 D_8021C220[];
extern f32 D_8021C22C[];
extern f32 D_8021C244[];
s32 func_80018A44(s32);
void func_800A9760(u32);
void func_800B33F4(void);
void func_800B72AC(void);
s32 func_800F9974(s32 *, f32 *, f32);
s32 func_8019B918(void);
void func_8019D958(u16);
void func_801A0D50(void *);
void func_801A2ADC(s32);
void func_801ECAD8_ovl8(void);

void func_801EEC28_ovl8(s32 arg0) {
    Obj *obj;
    s32 k;
    f32 f;

    obj = D_800E1B50[*D_8004A7C4];
    k = D_800E7880[*D_8004A7C4] - 0xB;
    func_801A0D50(func_801ECAD8_ovl8);
    D_800DEF90[*D_8004A7C4] = func_800B72AC;
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 0;
    switch (D_800E77A0[*D_8004A7C4]) {
    case 0x42:
    case 0x5D:
    case 0x5E:
    case 0x5F:
        obj->unk88 = D_8021C1E4[k];
        func_800A9760(D_8021C208[k]);
        break;
    case 0x4B:
    case 0x64:
    case 0x65:
    case 0x66:
        obj->unk88 = D_8021C1F0[k];
        func_800A9760(D_8021C214[k]);
        break;
    case 0x4C:
    case 0x68:
    case 0x69:
    case 0x6A:
        obj->unk88 = D_8021C1FC[k];
        func_800A9760(D_8021C220[k]);
    default:
        break;
    }
    obj->unk8C = obj->unk88->unk14;
    obj->unk94 = obj->unk88->unk18;
    D_800E0490[*D_8004A7C4] = obj->unk88->unk10;
    func_801A2ADC(obj->unk88->unk10);
    D_800E7B20[*D_8004A7C4] = obj->unk88->unk0;
    obj->unk80->unk10 = D_8021C244[k];
    obj->unk80->unk18 = -800.0f;
    D_800E3210[*D_8004A7C4] = -4.0f;
    f = (f32) func_80018A44(0x41) * 10.0f - 320.0f;
    if (func_800F9974(&D_800E5F90[*D_8004A7C4], &D_800E6BD0[*D_8004A7C4], f) != 0) {
        f = -f;
        if (func_800F9974(&D_800E5F90[*D_8004A7C4], &D_800E6BD0[*D_8004A7C4], f) != 0) {
            func_8019D958(((u16 *) D_8004A7C4)[1]);
        }
    }
    D_800EA6E0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E2950[*D_8004A7C4];
    D_800E25D0[*D_8004A7C4] = D_800E25D0[0];
    D_800E2790[*D_8004A7C4] = D_800E2790[0];
    D_800E2950[*D_8004A7C4] = D_800E2950[0];
    while (func_8019B918() == 0) {
        D_800E2790[*D_8004A7C4] += 40.0f;
    }
    D_800E25D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] += D_8021C22C[k];
    D_800E2950[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]];
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800DDC50[*D_8004A7C4] = 0;
}
