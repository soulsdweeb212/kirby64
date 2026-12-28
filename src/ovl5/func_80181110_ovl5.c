#include "common.h"

typedef struct {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
} Model80181110;

typedef struct {
    u8 pad0[7];
    u8 unk7;
    u8 pad8[0x17 - 0x8];
    u8 unk17;
    u8 pad18[0x30 - 0x18];
    s32 unk30;
    u8 pad34[0x4C - 0x34];
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x90 - 0x54];
    s32 unk90;
    u8 pad94[0xA0 - 0x94];
    s32 unkA0;
    u8 padA4[0x154 - 0xA4];
    s32 unk154;
    u8 pad158[0x15C - 0x158];
    void *unk15C;
} Struct8012E7C0;

extern Struct8012E7C0 D_8012E7C0;
extern s32 *D_8004A7C4;
extern u16 D_800D6FEA;
extern f32 D_800D7238;
extern s32 D_800DDFD0[];
extern Model80181110 *D_800DFBD0[];
extern void *D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9AA0[];
extern s32 D_80190378;
extern s32 D_80190670;
extern s32 D_8019297C;

void func_8000B6BC(s32);
void func_800A7678(s32);
s32 func_800A8100(s32, s32, s32, s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011D614(void);
void func_8011DC04(s32);
void func_8011DC5C(void);
void func_8011E0E8(void);
void func_80122F08(s32);
void func_801230E8(s32, s32, s32);

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_80181110_ovl5(s32 arg0) {
    f32 lim;
    f32 mul;

    D_800E9AA0[*D_8004A7C4] = 0;
    D_8012E7C0.unk30 = D_800E9AA0[*D_8004A7C4];
    D_8012E7C0.unk7 = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x30;
    D_800E6690[*D_8004A7C4] = 0.0f;
    if (D_800E8920[*D_8004A7C4] != 0) {
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
    }
    func_800A7678(0xBB);
    D_8012E7C0.unk15C = &D_80190378;
    func_801230E8(0x201BB, 0x201BC, 1);
    D_8012E7C0.unkA0 = D_8012E7C0.unk90;
    D_800E0490[*D_8004A7C4] = &D_8019297C;
    D_8012E7C0.unk15C = &D_80190670;
    func_80122F08(0x20014);
    D_8012E7C0.unk154 = 1;
    D_8012E7C0.unk4C = func_800A8100(2, 1, 0x3E, D_800DFBD0[*D_8004A7C4]->unk4);
    D_8012E7C0.unk50 = func_800A8100(2, 1, 0x3F, D_800DFBD0[*D_8004A7C4]->unk8);
    func_8011DC04(0xC6);
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        if (ABSF(D_800E64D0[*D_8004A7C4]) > 1.5f) {
            D_800D7238 = ABSF(D_800E64D0[*D_8004A7C4] * 1.5f);
        } else {
            D_800D7238 = 5.0f;
        }
    } else {
        if (ABSF(D_800E64D0[*D_8004A7C4]) > 4.0f) {
            D_800D7238 = ABSF(D_800E64D0[*D_8004A7C4] * 1.5f);
        } else {
            D_800D7238 = 7.0f;
        }
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_800D7238;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.025f;
    D_800E6850[*D_8004A7C4] = 0.0f;
    while (D_800E64D0[*D_8004A7C4] != 0) {
        if (D_8012E7C0.unk17 != 0) {
            break;
        }
        if (D_800D6FEA & 0x4000) {
            break;
        }
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            lim = 2.0f;
            mul = 1.25f;
        } else {
            lim = 4.0f;
            mul = 1.2f;
        }
        if (ABSF(D_800E64D0[*D_8004A7C4]) < lim) {
            D_800E6690[*D_8004A7C4] *= mul;
        }
        func_8000B6BC(1);
    }
    func_8011DC5C();
    func_8011E0E8();
    func_800A7678(0x24B);
    D_8012E7C0.unkA0 = 0;
    func_8011D614();
    func_801230E8(0x201BD, 0x201BE, 1);
    D_8012E7C0.unk30++;
    func_800AFA14();
}
