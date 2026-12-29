#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 *D_800DFBD0[];
extern void *D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];
extern s32 D_80190784;
extern s32 D_80192998;

void func_8000B6BC(s32);
void func_800A7678(s32);
s32 func_800A8100(s32, s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AA78C(s32, s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800BB468(s32, s32);
void func_8011CF58(void);
void func_8011D614(void);
void func_8011DC04(s32);
void func_8011DC5C(void);
void func_8011E0E8(void);
void func_80120A28(void);
void func_80122F08(s32);
void func_801230E8(s32, s32, s32);
f32 func_80123144(f32);
s32 func_801693C4_ovl5(s32);
void func_80182658_ovl5(void);

void func_80181F64_ovl5(s32 arg0) {
    s32 var_v0;

    if (*(s32 *)(D_8012E7C0 + 0xA0) == 0) {
        *(s32 *)(D_8012E7C0 + 0x30) = 0;
        D_8012E7C0[7] = 0;
        *(s32 *)(D_8012E7C0 + 0x4C) = *(s32 *)(D_8012E7C0 + 0x50) = 0;
        *(s16 *)(D_8012E7C0 + 0xD0) = *(u16 *)(D_8012E7C0 + 0xD2) = 0;
        func_8011CF58();
        *(s32 *)(D_8012E7C0 + 0xA0) = *(s32 *)(D_8012E7C0 + 0x90);
        D_800DDFD0[*D_8004A7C4] = 0x32;
        func_80120A28();
        D_800EC2E0[func_801693C4_ovl5(0xA)] = 0;
        D_800E83E0[*D_8004A7C4] = 0;
        D_800E9720[*D_8004A7C4] = 0x7D;
        D_800E9560[*D_8004A7C4] = 6;
        *(s32 *)(D_8012E7C0 + 0x44) = *(s32 *)(D_8012E7C0 + 0x3C) = 0;
        func_800A7678(0xBA);
        func_801230E8(0x201FE, 0x201FF, 0);
        D_800DF310[*D_8004A7C4] = func_80182658_ovl5;
        func_800AF27C();
        func_8011E0E8();
        *(s32 **)(D_8012E7C0 + 0x15C) = &D_80190784;
        D_800E0490[*D_8004A7C4] = &D_80192998;
        func_80122F08(0x2001E);
        *(s32 *)(D_8012E7C0 + 0x154) = 2;
        func_800AECC0(!(D_800E8AE0[*D_8004A7C4] & 6) ? 1.25f : 0.5f);
        func_800AED20(!(D_800E8AE0[*D_8004A7C4] & 6) ? 1.25f : 0.5f);
        *(s32 *)(D_8012E7C0 + 0x4C) = func_800A8100(1, 1, 0x35, D_800DFBD0[*D_8004A7C4][8]);
        func_8011DC04(0xF);
        if (D_800E8920[*D_8004A7C4] != 0) {
            *(s32 *)(D_8012E7C0 + 0x44) = *(s32 *)(D_8012E7C0 + 0x3C) = 1;
        } else {
            *(s32 *)(D_8012E7C0 + 0x44) = *(s32 *)(D_8012E7C0 + 0x3C) = 4;
        }
    }
    switch (*(s32 *)(D_8012E7C0 + 0x44)) {
    case 1:
        func_80120A28();
        func_800AA78C(0x201F9, 0x2001E, 6.0f);
        func_800AA018(0x201F9);
        func_800AFA14();
    case 2:
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.25f;
        D_800E6850[*D_8004A7C4] = 2.0f;
        func_800AA78C(0x201FD, 0x2001E, 3.0f);
        func_800AA018(0x201FD);
        func_800AFA14();
    case 3:
        var_v0 = 0;
        D_800E8920[*D_8004A7C4] = 0;
        if ((D_800E8AE0[*D_8004A7C4] & 6) == 6) {
            var_v0 = 1;
        } else {
            var_v0 = 0;
        }
        if (var_v0 != 0) {
            func_800A7678(0x10B);
            *(f32 *)(D_8012E7C0 + 0xCC) = 4.0f;
            D_800E3210[*D_8004A7C4] = 8.5f;
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = 8.5f;
        } else {
            func_800A7678(0xF7);
            *(f32 *)(D_8012E7C0 + 0xCC) = 8.0f;
            D_800E3210[*D_8004A7C4] = func_80123144(17.0f);
            D_800E3750[*D_8004A7C4] = -0.980665f;
            D_800E3C90[*D_8004A7C4] = 16.0f;
        }
        func_800AA018(0x201FA);
        while (*(f32 *)(D_8012E7C0 + 0xCC) < D_800E3210[*D_8004A7C4]) {
            func_8000B6BC(1);
        }
        *(u16 *)(D_8012E7C0 + 0xD2) += 1;
        func_800AA154(0x201FB);
        *(s16 *)(D_8012E7C0 + 0xD0) = *(u16 *)(D_8012E7C0 + 0xD2) = 0;
        *(s32 *)(D_8012E7C0 + 0x44) = *(s32 *)(D_8012E7C0 + 0x3C) = 4;
    case 4:
        D_800E8920[*D_8004A7C4] = 0;
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = 1.0f;
        } else {
            D_800E3750[*D_8004A7C4] = -0.980665f;
            D_800E3C90[*D_8004A7C4] = 16.0f;
        }
        func_800AA78C(0x201F8, 0x2001E, 3.0f);
        func_800AA018(0x201F8);
        func_800AFA14();
    case 5:
        func_800AA018(0x201FC);
        func_800AFA14();
        break;
    case 6:
        break;
    }
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    func_8011E0E8();
    func_8011DC5C();
    func_800BB468(6, 0x10);
    D_800EC2E0[func_801693C4_ovl5(0xA)] = 1;
    func_8011D614();
    func_801230E8(0x20200, 0x20201, 1);
    *(s32 *)(D_8012E7C0 + 0xA0) = 0;
    *(s32 *)(D_8012E7C0 + 0x30) += 1;
    func_800AFA14();
}
