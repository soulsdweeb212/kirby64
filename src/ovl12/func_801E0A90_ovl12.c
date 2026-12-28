#include "common.h"

typedef struct { u8 pad[0x1C]; f32 unk1C; f32 unk20; f32 unk24; } D;
typedef struct { u8 pad[4]; D *unk4; D *unk8; } O;
typedef struct { u8 pad10[0x10]; f32 unk10; } C80;
typedef struct { u8 pad[0x80]; C80 *unk80; u8 pad84[8]; void *unk8C; u8 pad90[8]; void *unk98; } E;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern f32 D_800D6E5C;
extern s32 D_800D709C;
extern f32 D_800D70D8[];
extern s32 D_800D7154;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern O *D_800DFBD0[];
extern void *D_800E0490[];
extern s32 D_800E0D50[];
extern E *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern s32 D_800EBF60[];
extern u8 D_801D93F0[];
extern s32 D_801DAB18[];

void func_8000B6BC(s32);
void func_800A4794(f32 *, D *);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800BB468(s32, s32);
s32 func_800BC11C(f32);
s32 func_800FB914(s32);
s32 func_800FD754(s32, f32, f32, f32);
s32 func_8019E0E8(s32, s32);
void func_801A2ADC(s32 *);
void func_801E37E8_ovl12(s32);
void func_800B7790(void);
extern u8 func_801DAD8C_ovl8[];

void func_801E0A90_ovl12(s32 arg0) {
    E *e;
    s32 ret;
    f32 pos[3];

    e = D_800E1B50[*D_8004A7C4];
    D_800EBF60[*D_8004A7C4] = func_8019E0E8(2, 5);
    D_800E98E0[D_800EBF60[*D_8004A7C4]] = 1;
    D_800D709C = 0;
    D_800DEF90[*D_8004A7C4] = func_800B7790;
    func_800A4794(pos, D_800DFBD0[*D_8004A7C4]->unk4);
    D_800E25D0[*D_8004A7C4] = pos[0];
    D_800E2790[*D_8004A7C4] = pos[1];
    D_800E2950[*D_8004A7C4] = pos[2];
    D_800DFBD0[*D_8004A7C4]->unk4->unk24 = 0.0f;
    D_800DFBD0[*D_8004A7C4]->unk4->unk1C = D_800DFBD0[*D_8004A7C4]->unk4->unk20 = D_800DFBD0[*D_8004A7C4]->unk4->unk24;
    D_800DFBD0[*D_8004A7C4]->unk8->unk24 = 0.0f;
    D_800DFBD0[*D_8004A7C4]->unk8->unk1C = D_800DFBD0[*D_8004A7C4]->unk8->unk20 = D_800DFBD0[*D_8004A7C4]->unk8->unk24;
    e->unk80->unk10 = 60.0f;
    func_800AED20(0.0f);
    func_800AECC0(D_800D6B10 * 0.5f);
    D_800DDFD0[*D_8004A7C4] = 7;
    D_800E1B50[*D_8004A7C4]->unk8C = D_801D93F0;
    D_800E0490[*D_8004A7C4] = D_801DAB18;
    func_801A2ADC(D_801DAB18);
    D_800E1B50[*D_8004A7C4]->unk98 = func_801DAD8C_ovl8 + 0x90;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3590[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
    D_800E3AD0[*D_8004A7C4] = 65535.0f;
    D_800E33D0[*D_8004A7C4] = 0.0f;
    D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3E50[*D_8004A7C4] = 65535.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    if (D_800D6E5C) {
        func_800BC11C(D_800E7B20[*D_8004A7C4]);
    }
    func_800A7678(0x1E7);
    func_800BB468(2, 0);
    func_800FD754(2, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    func_800FD754(4, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    func_801E37E8_ovl12(arg0);
    D_800D7154 = 0;
    D_800EAFA0[*D_8004A7C4] = 0.0f;
    D_800EAC20[*D_8004A7C4] = D_800EADE0[*D_8004A7C4] = D_800EAFA0[*D_8004A7C4];
    func_800AA018(0x10427);
    D_800E3750[*D_8004A7C4] = -0.2f;
    D_800E3C90[*D_8004A7C4] = 2.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800EAFA0[*D_8004A7C4] = 0.017453292f;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    ret = func_800FB914(2);
    D_800EAFA0[*D_8004A7C4] = 0.0f;
    D_800D70D8[1] = D_800E25D0[*D_8004A7C4];
    D_800D70D8[2] = D_800E2950[*D_8004A7C4];
    D_800D709C = 1;
    func_8000B6BC(0x14);
    D_800E98E0[D_800E0D50[*D_8004A7C4]] = 2;
    while (D_800E98E0[D_800EBF60[*D_8004A7C4]] != 0) {
        func_8000B6BC(1);
        D_800E2790[*D_8004A7C4] = D_800E2790[D_800EBF60[*D_8004A7C4]];
    }
    func_800AFA14();
}
