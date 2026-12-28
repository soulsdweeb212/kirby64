#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE4F8;
extern u16 D_800D6FEA;
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern u8 D_8012E7C0[];
extern u8 D_8012E7C5;
extern u32 D_8012E7EC;

void func_80153B98_ovl5(void);
void func_80153984_ovl5(void);
s32 func_80151E94_ovl5();
void func_8011CF58(void);
void func_8011DC5C(void);
void func_8011E234(void);
void func_8011E0E8(void);
s32 func_80121194(void);
s32 func_8011F690(void);
void func_800B1EC8(s32, void *);
void func_8016C510_ovl5();
void func_80122F6C(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_801717F0_ovl5(s32 arg0) {
    s32 v;
    u8 sp40[3] = { 2, 9, 0xF };
    u8 sp3C[3] = { 5, 9, 0xF };
    f32 speed;
    f32 scale;
    s32 flag;

    if (D_8012E7C0[0x17] == 0) {
        if (D_800E98E0[*D_8004A7C4] != 5) {
            func_80153B98_ovl5();
        } else {
            func_80153984_ovl5();
        }
        if (D_800E98E0[*D_8004A7C4] == 5) {
            v = func_80151E94_ovl5(sp3C);
        } else {
            v = func_80151E94_ovl5(sp40);
        }
        if (v != 0) {
            func_8011CF58();
            func_8011DC5C();
            func_8011E234();
            func_8011E0E8();
            if (D_800D6FEA & 0x4000) {
                D_800E3750[*D_8004A7C4] = 0.0f;
                D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
                D_800E3C90[*D_8004A7C4] = 65535.0f;
            }
            if (func_80121194() != 0) {
                if (D_800E8AE0[*D_8004A7C4] & 6) {
                    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -2.0f;
                    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.2f;
                    D_800E6850[*D_8004A7C4] = 2.0f;
                } else {
                    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -6.0f;
                    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.125f;
                    D_800E6850[*D_8004A7C4] = 6.0f;
                }
                *(s32 *)(D_8012E7C0 + 0x34) &= ~4;
            } else {
                D_800E6690[*D_8004A7C4] = 0.0f;
                D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
                D_800E6850[*D_8004A7C4] = 65535.0f;
                *(s32 *)(D_8012E7C0 + 0x34) |= 4;
            }
            if (D_8012E7C0[6] == 0xA) {
                D_8012E7C0[0x15] = 8;
            }
        } else if (func_8011F690() != 0) {
            func_8011DC5C();
            func_8011E0E8();
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
        } else if (D_8012E7C5 != 0xA) {
            func_8011E0E8();
            func_8011DC5C();
        }
    } else {
        v = D_8012E7C0[0xB];
        if (v == 0) {
            func_80122F6C(6, 6);
            return;
        }
        if (v == 1) {
            flag = D_800E8AE0[*D_8004A7C4] & 6;
            speed = !flag ? 4.0f : 2.0f;
        } else if (D_800E98E0[*D_8004A7C4] != 4) {
            flag = D_800E8AE0[*D_8004A7C4] & 6;
            speed = !flag ? -4.0f : -2.0f;
        } else {
            flag = D_800E8AE0[*D_8004A7C4] & 6;
            speed = !flag ? -10.0f : -5.0f;
        }
        scale = !flag ? 3.0f : 1.5f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        func_800AECC0(scale);
        func_800AED20(scale);
        D_800E3210[*D_8004A7C4] = speed;
        D_800E3C90[*D_8004A7C4] = ABS(ABS(speed));
        if ((*(u32 *)(D_8012E7C0 + 0x2C))-- == 0) {
            D_800BE4F8 = 2;
            func_8011DC5C();
            func_8011E0E8();
        }
    }
}
