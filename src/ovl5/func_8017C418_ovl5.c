#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 *D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800EBBE0[];
extern u8 D_8012E7C0[];
extern s32 D_80198834;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A8100(s32, s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AA78C(s32, s32, f32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80120A28(void);
s32 func_801210B4(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);
f32 func_80123144(f32 x);
s32 func_801632B8_ovl5(s32);

#define F(type, off) (*(type *)((u8 *)(D_8012E7C0) + (off)))

void func_8017C418_ovl5(s32 arg0) {
    s32 var_a1;

    if (F(s32, 0xA0) == 0) {
        F(s32, 0x30) = 0;
        F(s8, 7) = 0;
        F(s16, 0xD0) = F(u16, 0xD2) = 0;
        func_8011CF58();
        F(s32, 0xA0) = F(s32, 0x90);
        D_800DDFD0[*D_8004A7C4] = 0x27;
        F(s32, 0x44) = F(s32, 0x3C) = 0;
        func_80120A28();
        func_801230E8(0x2019E, 0x2019F, 1);
        func_80122F08(0x2000F);
        if (D_800E8920[*D_8004A7C4] != 0) {
            F(s32, 0x44) = F(s32, 0x3C) = 4;
        } else {
            F(s32, 0x44) = F(s32, 0x3C) = 7;
        }
        if (F(s32, 0x90) == 7) {
            D_800EBBE0[*D_8004A7C4] = func_801632B8_ovl5(2);
        } else {
            D_800EBBE0[*D_8004A7C4] = func_801632B8_ovl5(0xB);
        }
        D_80198834 = 0;
    }
    switch (F(s32, 0x44)) {
    case 4:
        if (F(u8, 0x150) == 0 || (D_800E8AE0[*D_8004A7C4] & 6)) {
            func_800AA78C(0x20199, 0x2000F, 3.0f);
            func_800AA018(0x20199);
            func_800AFA14();
        }
        D_800E9C60[*D_8004A7C4] = 0;
        while (1) {
        var_a1 = F(u8, 0x150);
        if (F(u8, 0x150) == 2) {
            D_800E9AA0[*D_8004A7C4] = 1;
        } else {
            D_800E9AA0[*D_8004A7C4] = 0;
        }
        if (D_800E9C60[*D_8004A7C4] != 0) {
            if (D_800E9AA0[*D_8004A7C4] == 0) {
                func_800AA78C(0x20196, 0x2000F, 3.0f);
            } else {
                func_800AA78C(0x20197, 0x2000F, 3.0f);
            }
            var_a1 = F(u8, 0x150);
        } else {
            D_800E9C60[*D_8004A7C4]++;
        }
        if (var_a1 == 2) {
            func_800AA018(0x20196);
        } else {
            func_800AA018(0x20197);
        }
            while (1) {
                if (F(s32, 0x34) & 1) {
                    break;
                }
                func_8000B6BC(1);
            }
        }
    case 5:
        if (func_801210B4() == 1) {
            D_800E6690[*D_8004A7C4] = 0.25f;
            D_800E6850[*D_8004A7C4] = 2.0f;
        } else {
            D_800E6690[*D_8004A7C4] = -0.25f;
            D_800E6850[*D_8004A7C4] = 2.0f;
        }
        func_800AA78C(0x2019D, 0x2000F, 3.0f);
        func_800AA018(0x2019D);
        func_800AFA14();
    case 6:
        D_800E8920[*D_8004A7C4] = 0;
        if (((D_800E8AE0[*D_8004A7C4] & 6) == 6) ? 1 : 0) {
            func_800A7678(0x10B);
            F(f32, 0xCC) = 4.0f;
            D_800E3210[*D_8004A7C4] = 8.5f;
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = 8.5f;
        } else {
            func_800A7678(0xF7);
            F(f32, 0xCC) = 8.0f;
            D_800E3210[*D_8004A7C4] = func_80123144(17.0f);
            D_800E3750[*D_8004A7C4] = -0.980665f;
            D_800E3C90[*D_8004A7C4] = 16.0f;
        }
        func_800AA018(0x2019A);
        while (F(f32, 0xCC) < D_800E3210[*D_8004A7C4]) {
            func_8000B6BC(1);
        }
        F(u16, 0xD2)++;
        func_800AA154(0x2019B);
        F(s32, 0x44) = F(s32, 0x3C) = 7;
        F(s16, 0xD0) = F(u16, 0xD2) = 0;
    case 7:
        D_800E8920[*D_8004A7C4] = 0;
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            if (D_8004A7C4) {}  /* found by the permuter (round 12): fixes the $a1/$a2 choice */
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = 1.0f;
        } else {
            D_800E3750[*D_8004A7C4] = -0.980665f;
            D_800E3C90[*D_8004A7C4] = 16.0f;
        }
        func_800AA78C(0x20198, 0x2000F, 3.0f);
        func_800AA018(0x20198);
        func_800AFA14();
    case 8:
        func_800AA018(0x2019C);
        func_800AFA14();
    case 2:
        func_800A8100(2, 1, 0xF, *(s32 *)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 8));
    case 1:
        func_800A7678(0x32);
    default:
        func_8011CF58();
        F(s32, 0xA0) = 0;
        func_80122F08(0x20007);
        if (F(s32, 0x44) == 1) {
            func_801230E8(0x201A0, 0x201A1, 1);
        } else {
            func_801230E8(0x201A2, 0x201A3, 1);
        }
        F(s32, 0x30)++;
        func_800AFA14();
        return;
    }
}
