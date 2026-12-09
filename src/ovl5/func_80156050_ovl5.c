#include "common.h"

extern struct { u8 p0[4]; u8 f4; u8 p5; u8 f6; u8 p7[4]; u8 fB; u8 pC[0x20]; s32 f2C; u8 p30[4]; s32 f34; u8 p38[0x30]; u16 f68; u8 p6A[0x46]; u8 fB0; u8 fB1; s16 fB2; u8 pB4[0xA0]; s32 f154; } D_8012E7C0;
extern s32 *D_8004A7C4;
extern s32 D_800BE508;
extern u8 D_800D6E20[];
extern s32 D_800DDFD0[], D_800DF310[], D_800E8920[], D_800E8AE0[];
extern f32 D_800E3750[], D_800E3C90[], D_800E6A10[];
extern s32 D_80196D48[];
extern f32 D_80196F04, D_80196F08;
void func_800AA78C(s32, s32, s32);
s32 func_800AA888(s32);
s32 func_800AA934(s32);
void func_800AFA14(void);
s32 func_800F8560(void);
void func_8011CF58(void);
void func_80122CA0(void);
void func_80122F08(s32);
void func_801230E8(s32, s32, s32);

void func_80156050_ovl5(s32 arg0) {
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x43;
    if (func_800F8560() == 0xA) {
        D_800D6E20[D_800BE508] = 1;
    }
    D_8012E7C0.f68 = 1;
    D_8012E7C0.fB0 = D_8012E7C0.fB1 = D_8012E7C0.fB2 = 0;
    switch (D_8012E7C0.fB) {
    case 1:
        D_800E8920[*D_8004A7C4] = 0;
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            D_8012E7C0.f2C = 0xF;
            D_800E3750[*D_8004A7C4] = 0.25f;
            D_800E3C90[*D_8004A7C4] = 10.0f;
        } else {
            D_8012E7C0.f2C = 0xA;
            D_800E3750[*D_8004A7C4] = 0.25f;
            D_800E3C90[*D_8004A7C4] = 18.0f;
        }
        break;
    case 2:
        D_800E8920[*D_8004A7C4] = 0;
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            D_8012E7C0.f2C = 0xF;
            D_800E3750[*D_8004A7C4] = D_80196F04;
            D_800E3C90[*D_8004A7C4] = 10.0f;
        } else {
            D_8012E7C0.f2C = 0xA;
            D_800E3750[*D_8004A7C4] = D_80196F08;
            D_800E3C90[*D_8004A7C4] = 18.0f;
        }
        break;
    case 4:
        if (D_800E6A10[*D_8004A7C4] == -1.0f) {
            if (!(D_8012E7C0.f34 & 1)) D_8012E7C0.f34 |= 1;
        }
        goto common;
    case 3:
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            if (!(D_8012E7C0.f34 & 1)) D_8012E7C0.f34 |= 1;
        }
    common:
        if (func_800AA888(D_80196D48[D_8012E7C0.f4]) == 0) {
            func_80122F08(D_80196D48[D_8012E7C0.f4]);
            D_8012E7C0.f154 = 2;
        }
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            D_8012E7C0.f2C = 0x14;
            if (D_8012E7C0.f6 != 0x1B) {
                switch (D_8012E7C0.f4) {
                case 0:
                    func_800AA78C(0x20111, 0x20007, 0x40C00000);
                    func_801230E8(0x20111, 0x20112, 0);
                    break;
                case 1:
                    func_800AA78C(0x2017D, 0x20009, 0x40C00000);
                    func_801230E8(0x2017D, 0x2017E, 0);
                    break;
                case 2:
                    func_800AA78C(0x200CF, 0x20007, 0x40C00000);
                    func_801230E8(0x200CF, 0x200D0, 0);
                    break;
                }
                D_800DF310[*D_8004A7C4] = (s32)func_80122CA0;
            }
        } else {
            D_8012E7C0.f2C = 0xF;
            switch (D_8012E7C0.f4) {
            case 0:
                if (func_800AA934(0x2005D) == 0) {
                    func_800AA78C(0x200E1, 0x20007, 0x40400000);
                    func_801230E8(0x200E1, 0x200E2, 0);
                }
                break;
            case 1:
                if (func_800AA934(0x20175) == 0) {
                    func_800AA78C(0x20175, 0x20009, 0x40400000);
                    func_801230E8(0x20175, 0x20176, 0);
                }
                break;
            case 2:
                if (func_800AA934(0x200CD) == 0) {
                    func_800AA78C(0x200CD, 0x20007, 0x40400000);
                    func_801230E8(0x200CD, 0x200CE, 0);
                }
                break;
            }
        }
        break;
    }
    func_800AFA14();
}
