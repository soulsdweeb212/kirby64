#include "common.h"

typedef struct DObjK {
    u8 pad0[0x1C];
    f32 posX;   /* 0x1C */
    f32 posY;   /* 0x20 */
    f32 posZ;   /* 0x24 */
    u8 pad28[0x8];
    f32 angX;   /* 0x30 */
    f32 angY;   /* 0x34 */
    f32 angZ;   /* 0x38 */
} DObjK;

typedef struct Unk80K {
    u8 pad0[0x10];
    f32 unk10;
} Unk80K;

typedef struct Unk1B50K {
    u8 pad0[0x80];
    Unk80K *unk80;
    u8 pad84[0x8];
    void *unk8C;
    u8 pad90[0x8];
    void *unk98;
} Unk1B50K;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern DObjK **D_800DFBD0[];
extern void *D_800E0490[];
extern Unk1B50K *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern s32 D_800E8920[];
extern s32 D_800E9FE0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern s32 D_800EBBE0[];
extern s32 D_801D93CC;
extern s32 D_801DAAF0;
extern f32 D_801E5BA0[];
extern f32 D_801E5BAC[];
extern f32 D_801E5BB8[];
extern f32 D_801E5BC4[];
extern s32 func_801DAD8C_ovl8;

void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800A7678(s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AF27C(void);
void func_800B33F4(void);
void func_800B3520(void);
void func_800BB468(s32, s32);
void func_800F9974(s32 *, f32 *, f32);
void func_800FB914(s32);
f32 func_8019DA70(s32);
void func_801A2ADC(void *);
void func_801ACC34(s32, s32);
void func_801DF588_ovl12(s32);

#define OID (*D_8004A7C4)
#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801DE148_ovl12(s32 arg0) {
    Unk1B50K *sp3C = D_800E1B50[OID];
    s32 pad;
    f32 i;
    s32 rand;

    D_800DDFD0[OID] = 5;
    D_800E1B50[OID]->unk8C = &D_801D93CC;
    D_800E0490[OID] = &D_801DAAF0;
    func_801A2ADC(&D_801DAAF0);
    D_800E1B50[OID]->unk98 = &func_801DAD8C_ovl8;
    D_800E8920[OID] = 0;
    func_800B33F4();

    D_800EA8A0[OID] = D_800EAA60[OID] = 0.0f;

    func_800AA154(0x10415);
    func_800A7678(0x184);
    func_800AA864(0x10416, 2);
    func_800AA154(0x10418);
    func_800A7678(0x187);
    D_800E64D0[OID] = D_800E6A10[OID] * 12.0f;
    func_800AA154(0x1042A);
    func_800AA018(D_800E6A10[OID] == 1.0f ? 0x10425 : 0x10424);
    D_800E6690[OID] = D_800E6A10[OID] * -0.48f;
    func_8000B6BC(0x19);

    D_800E64D0[OID] = D_800E6690[OID] = 0.0f;

    D_800E6850[OID] = 65535.0f;
    func_800AF27C();
    D_800DFBD0[OID][1]->angY = D_800E6A10[OID] * 1.5707964f;
    func_800AA018(0x10414);
    D_800EA8A0[OID] = 0.0f;
    D_800EAA60[OID] = D_800E6A10[OID] * 2;
    func_8000B6BC(0xA);
    D_800EA8A0[OID] = D_800E6A10[OID] * 20.0f;
    D_800EAA60[OID] = 0.0f;
    func_8000B6BC(0x14);
    func_800AECC0(D_800D6B10 * 0.25f);
    rand = func_80018A44(3);
    D_800EAA60[OID] = D_800EA8A0[OID] * -(1.0f / D_801E5BAC[rand]);
    D_800EAC20[OID] = 3.1415927f / ((D_801E5BAC[rand] * 2.0f) * D_800E6A10[OID]);
    D_800EAFA0[OID] = D_801E5BC4[rand] / (-D_801E5BAC[rand] * D_800E6A10[OID]);
    D_800E6690[OID] = D_800E6A10[OID] * (D_801E5BA0[rand] * -(1.0f / D_801E5BAC[rand]));
    func_8000B6BC((s32)D_801E5BAC[rand]);
    D_800EA8A0[OID] = 0.0f;
    D_800EAFA0[OID] = -D_800EAFA0[OID];
    D_800E6690[OID] = D_800E6A10[OID] * (D_801E5BA0[rand] * (1.0f / D_801E5BAC[rand]));
    func_8000B6BC((s32)D_801E5BAC[rand]);

    D_800E64D0[OID] = D_800E6690[OID] = 0.0f;

    D_800E6850[OID] = 65535.0f;
    func_800AECC0(D_800D6B10);
    func_800A7678(0x187);
    if ((D_800E2790[D_800EBBE0[OID]] + 40.0f) < D_800E2790[OID]) {
        D_800E3210[OID] = -2.0f;
    }
    D_800EA8A0[OID] = D_800E6A10[OID] * -20.0f;
    D_800EAA60[OID] = 0.0f;

    D_800DFBD0[OID][2]->angZ = D_800EAA60[OID] = D_800EAC20[OID] = D_800EAFA0[OID] = 0.0f;

    D_800DFBD0[OID][1]->angY = D_800E6A10[OID] * 1.5f * 3.1415927f;

    func_8000B6BC(0x1E);
    func_800AA018(0x10420);
    D_800EAA60[OID] = D_800EA8A0[OID] * -0.05f;
    D_800EADE0[OID] = -0.07853982f;
    D_800E3210[OID] = 0.0f;
    D_800E3750[OID] = 0.6f;
    func_8000B6BC(0x14);
    D_800DFBD0[OID][2]->angX = -1.5707964f;

    D_800EA8A0[OID] = D_800EAA60[OID] = D_800EAC20[OID] = D_800EADE0[OID] = D_800EAFA0[OID] = 0.0f;

    D_800E3210[OID] = 12.0f;
    while (D_800E2790[OID] < (D_800E2790[D_800EBBE0[OID]] + 400.0f)) {
        func_8000B6BC(1);
    }
    D_800DFBD0[OID][1]->posX = 0.0f;

    D_800E3750[OID] = 0.0f;
    D_800E3210[OID] = D_800E3750[OID];

    D_800E3C90[OID] = 65535.0f;
    sp3C->unk80->unk10 = 0.0f;
    D_800E6A10[OID] = -D_800E6A10[OID];
    D_800E5F90[OID] = D_800E5F90[D_800EBBE0[OID]];
    D_800E6BD0[OID] = D_800E6BD0[D_800EBBE0[OID]];
    func_800F9974(&D_800E5F90[OID], &D_800E6BD0[OID], D_801E5BB8[func_80018A44(3)] * D_800E6A10[OID]);

    D_800DFBD0[OID][1]->angY = D_800E6A10[OID] * -1.5707964f;
    D_800DFBD0[OID][2]->angX = 1.5707964f;
    for (i = 0.0f; i < 60.0f; i += 2.0f) {
        sp3C->unk80->unk10 = i;
        func_8000B6BC(1);
    }
    sp3C->unk80->unk10 = 60.0f;
    func_800AA018(0x10419);

    D_800E6690[OID] = 0.0f;
    D_800E64D0[OID] = D_800E6690[OID];

    D_800E6850[OID] = 65535.0f;
    D_800E3210[OID] = -12.0f;
    D_800E3750[OID] = 0.0f;
    func_800A7678(0x187);
    while (D_800E8920[OID] == 0) {
        func_8000B6BC(1);
    }
    D_800E9FE0[OID] = 1;
    func_800A9F98(0x1041A, 4.0f);
    D_800DF310[OID] = func_801DF588_ovl12;
    func_800B33F4();
    func_800FB914(1);
    func_800A7678(0x185);
    func_800BB468(0, 0);
    func_801ACC34(0x1C, 0);
    func_801ACC34(0x1C, 1);
    while (D_800E9FE0[OID] != 0) {
        func_8000B6BC(1);
    }
    D_800E8920[OID] = 0;
    D_800EAC20[OID] = -(D_800DFBD0[OID][1]->angY / 20.0f);
    D_800EADE0[OID] = -(D_800DFBD0[OID][2]->angX / 20.0f);
    D_800E3210[OID] = 8.0f;
    D_800E6690[OID] = D_800E6A10[OID] * -0.2f;
    D_800E3750[OID] = -0.4f;
    func_8000B6BC(0x14);

    D_800DFBD0[OID][2]->angX = D_800DFBD0[OID][1]->angY = D_800EAC20[OID] = D_800EADE0[OID] = 0.0f;

    D_800E64D0[OID] = D_800E6A10[OID] * -4.0f;

    D_800E3210[OID] = 0.0f;
    D_800E6690[OID] = 0.0f;
    D_800E3750[OID] = 0.0f;
    func_800AF27C();
    func_800AA018(0x10427);
    while (ABSF(func_8019DA70(D_800EBBE0[OID])) < 200.0f) {
        func_8000B6BC(1);
    }
    D_800E6690[OID] = D_800E64D0[OID] * -0.1f;
    func_8000B6BC(0xA);
    func_800B3520();
    func_800AF27C();

    D_800DFBD0[OID][1]->posX = D_800DFBD0[OID][1]->posY = D_800DFBD0[OID][1]->posZ = 0.0f;
    D_800DFBD0[OID][2]->posX = D_800DFBD0[OID][2]->posY = D_800DFBD0[OID][2]->posZ = 0.0f;
    D_800DFBD0[OID][1]->angX = D_800DFBD0[OID][1]->angY = D_800DFBD0[OID][1]->angZ = 0.0f;
    D_800DFBD0[OID][2]->angX = D_800DFBD0[OID][2]->angY = D_800DFBD0[OID][2]->angZ = 0.0f;

    D_800EA8A0[OID] = D_800EAA60[OID] = D_800EAC20[OID] = D_800EADE0[OID] = D_800EAFA0[OID] = 0.0f;

    D_800DDC50[OID] = 1;
}
