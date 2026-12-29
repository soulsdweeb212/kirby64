#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DFA10[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern s32 D_800EC2E0[];
typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0x30 - 5];
    s32 unk30;
    u8 pad34[0x44 - 0x34];
    s32 unk44;
    u8 pad48[0xCC - 0x48];
    f32 unkCC;
    u8 padD0[2];
    s16 unkD2;
    u8 padD4[0x15C - 0xD4];
    s32 *unk15C;
} S_8012E7C0;
extern S_8012E7C0 D_8012E7C0;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AFA14(void);
void func_800AFA54(s32 arg0);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);
f32 func_80123144(f32 x);

extern s32 D_80190358;
extern s32 D_801903E0;

void func_8016E8A0_ovl5(s32 arg0) {
    D_8012E7C0.unk30 = (D_8012E7C0.unk44 = 0);
    D_8012E7C0.unkD2 = 1;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 4;
    if (D_8012E7C0.unk4 == 1) {
        D_8012E7C0.unk15C = &D_801903E0;
    } else {
        D_8012E7C0.unk15C = &D_80190358;
    }
    D_800EA6E0[*D_8004A7C4] = D_800E3210[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E64D0[*D_8004A7C4];
    D_800EAA60[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800EAC20[*D_8004A7C4] = D_800E6850[*D_8004A7C4];
    D_800E3750[*D_8004A7C4] = 0.0;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    D_800E6690[*D_8004A7C4] = 0.0;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E9720[*D_8004A7C4] = 0;
    while (D_800E9720[*D_8004A7C4] < 2) {
        func_8000B6BC(1);
        D_800E9720[*D_8004A7C4]++;
    }
    D_800E3210[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    D_800E64D0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    D_800E6690[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_800EAC20[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E8920[*D_8004A7C4] = 0;
    if (D_8012E7C0.unk4 == 1) {
        D_8012E7C0.unk15C = &D_801903E0;
    } else {
        D_8012E7C0.unk15C = &D_80190358;
    }
    if (D_800EC2E0[*D_8004A7C4] != 0x80000000) {
        func_800A7678(D_800EC2E0[*D_8004A7C4]);
    }
    if (((D_800E8AE0[*D_8004A7C4] & 6) == 6) ? 1 : 0) {
        D_8012E7C0.unkCC = 4.0f;
        D_800E3750[*D_8004A7C4] = -0.4f;
        D_800E3C90[*D_8004A7C4] = 8.5f;
    } else {
        D_8012E7C0.unkCC = 8.0f;
        D_800E3750[*D_8004A7C4] = -0.98066503f;
        if (func_80123144(17.0f) < 0.0f) {
            D_800E3C90[*D_8004A7C4] = -func_80123144(17.0f);
        } else {
            D_800E3C90[*D_8004A7C4] = func_80123144(17.0f);
        }
    }
    func_800AFA54(D_800DFA10[*D_8004A7C4]);
    switch (D_8012E7C0.unk4) {
    case 0:
        func_801230E8(0x2009F, 0x200A0, 0);
        break;
    case 1:
        func_801230E8(0x2016D, 0x2016E, 0);
        break;
    case 2:
        func_801230E8(0x200C7, 0x200C8, 0);
        break;
    }
    while (D_8012E7C0.unkCC < D_800E3210[*D_8004A7C4]) {
        func_8000B6BC(1);
    }
    switch (D_8012E7C0.unk4) {
    case 0:
        func_801230E8(0x200A1, 0x200A2, 1);
        break;
    case 1:
        func_801230E8(0x2016F, 0x20170, 1);
        break;
    case 2:
        func_801230E8(0x200C9, 0x200CA, 1);
        break;
    }
    D_8012E7C0.unk30 = D_8012E7C0.unk30 + 1;
    func_800AFA14();
}
