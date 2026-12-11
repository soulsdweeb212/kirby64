#include "common.h"

typedef struct {
    u8 pad0[0x20];
    f32 unk20;
} Unk801835AC_8;

typedef struct {
    u8 pad0[8];
    Unk801835AC_8 *unk8;
    u8 padC[0x38 - 0xC];
    s32 unk38;
} Model801835AC;

typedef struct {
    u8 pad0[7];
    s8 unk7;
    u8 pad8[0x17 - 0x8];
    u8 unk17;
    u8 pad18[0x30 - 0x18];
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    u8 pad44[0x4C - 0x44];
    s32 unk4C;
    u8 pad50[0x78 - 0x50];
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u8 pad84[0x90 - 0x84];
    s32 unk90;
    u8 pad94[0xA0 - 0x94];
    s32 unkA0;
    u8 padA4[0xFC - 0xA4];
    s32 unkFC;
    u8 pad100[0x154 - 0x100];
    s32 unk154;
    u8 pad158[0x15C - 0x158];
    void *unk15C;
} Struct8012E7C0;

extern s32 *D_8004A7C4;
extern u16 D_800D6FEA;
extern s32 D_800DDFD0[];
extern Model801835AC *D_800DFBD0[];
extern void *D_800E0490[];
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E83E0[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
extern Struct8012E7C0 D_8012E7C0;
extern s32 D_80190358;
extern s32 D_801926E8;

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A8100(s32, s32, s32, s32);
s32 func_800A8234(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011D614(void);
void func_8011DC04(s32);
void func_8011DC5C(void);
void func_8011E0E8(void);
void func_80120A28(void);
void func_80122F08(s32);
void func_801230E8(s32, s32, s32);
s32 func_801693C4_ovl5(s32);

void func_801835AC_ovl5(s32 arg0) {
    D_8012E7C0.unk7C = 0.0f;
    D_8012E7C0.unk30 = 0;
    D_8012E7C0.unk7 = 0;
    D_8012E7C0.unk4C = 0;
    D_8012E7C0.unk80 = D_8012E7C0.unk7C;
    D_800E9720[*D_8004A7C4] = 0x14;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x34;
    D_800E0490[*D_8004A7C4] = &D_801926E8;
    D_8012E7C0.unk15C = &D_80190358;
    func_80122F08(0x2001D);
    D_8012E7C0.unk154 = 2;
    func_80120A28();
    D_800E83E0[*D_8004A7C4] = 0;
    D_8012E7C0.unk78 = -D_800E6A10[*D_8004A7C4];
    D_800E9560[*D_8004A7C4] = 0x19;
    D_8012E7C0.unk4C = func_800A8234(2, 1, 0x3D);
    func_800AA154(0x201F6);
    D_8012E7C0.unkA0 = D_8012E7C0.unk90;
    func_8011DC04(0xC3);
    D_8012E7C0.unk40 = 0.4f;
    func_801693C4_ovl5(0xB);
    D_8012E7C0.unk15C = NULL;
    D_800EA6E0[*D_8004A7C4] = D_800DFBD0[*D_8004A7C4]->unk8->unk20;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (!(D_800E8AE0[*D_8004A7C4] & 6) ? 0.25f : 0.125f);
    D_800E6850[*D_8004A7C4] = ((!(D_800E8AE0[*D_8004A7C4] & 6) ? 5.0f : 2.5f) < 0.0f)
                                  ? -(!(D_800E8AE0[*D_8004A7C4] & 6) ? 5.0f : 2.5f)
                                  : (!(D_800E8AE0[*D_8004A7C4] & 6) ? 5.0f : 2.5f);
    func_800AA018(0x201F7);
    D_800E6310[*D_8004A7C4] = 0;
    while (!(D_800D6FEA & 0x4000)) {
        if (D_8012E7C0.unk17 != 0 || D_8012E7C0.unkFC != 0 || D_800E83E0[*D_8004A7C4] != 0 ||
            D_800E6310[*D_8004A7C4] != 0) {
            break;
        }
        func_8000B6BC(1);
    }
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    func_8011D614();
    func_8011DC5C();
    func_8011E0E8();
    D_8012E7C0.unkA0 = 0;
    D_800E9560[*D_8004A7C4] = 0;
    func_800A7678(0xC5);
    func_800A8100(2, 1, 0x38, D_800DFBD0[*D_8004A7C4]->unk38);
    func_800A8100(2, 1, 0x39, D_800DFBD0[*D_8004A7C4]->unk38);
    D_8012E7C0.unk78 = D_800E6A10[*D_8004A7C4];
    func_801230E8(0x2018A, 0x2018B, 1);
    D_8012E7C0.unk30++;
    func_800AFA14();
}
