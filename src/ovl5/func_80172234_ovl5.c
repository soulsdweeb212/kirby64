#include "common.h"

typedef struct {
    u8 pad0[5];
    u8 unk5;
    u8 unk6;
    u8 pad7[4];
    u8 unkB;
    u8 padC[9];
    u8 unk15;
    u8 pad16;
    u8 unk17;
    u8 pad18[0x14];
    s32 unk2C;
    u8 pad30[4];
    s32 unk34;
    u8 pad38[4];
    s32 unk3C;
} Struct8012E7C0;

typedef struct {
    u8 b[3];
} Struct3;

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
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern Struct8012E7C0 D_8012E7C0;
extern Struct3 D_80196C94;
extern u8 D_801972F8[];
extern f32 D_80197410;
extern f32 D_80197414;
extern f32 D_80197418;

void func_800A4270(void *);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1EC8(s32, void *);
void func_8011CF58(void);
void func_8011DC5C(void);
void func_8011E0E8(void);
void func_8011E234(void);
s32 func_8011FEF8(void);
s32 func_80121194(void);
s32 func_80151E94_ovl5(u8 *);
void func_80153984_ovl5(void);
void func_80153B98_ovl5(void);
void func_8016C510_ovl5();

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void func_80172234_ovl5(s32 arg0) {
    Struct3 sp3C;
    f32 sp38;
    f32 sp34;
    s32 v;

    sp3C = D_80196C94;
    if (D_8012E7C0.unk17 == 0) {
        if (D_800E98E0[*D_8004A7C4] == 6 || D_800E98E0[*D_8004A7C4] == 5) {
            if (D_800E8920[*D_8004A7C4] != 0) {
                func_80153984_ovl5();
            } else {
                func_80153B98_ovl5();
            }
        } else {
            func_80153B98_ovl5();
        }
        if (D_800E98E0[*D_8004A7C4] == 0) {
            return;
        }
        if (D_8012E7C0.unk3C == 0 && func_80151E94_ovl5((u8 *)&sp3C) != 0) {
            func_8011CF58();
            func_8011E234();
            func_8011DC5C();
            func_8011E0E8();
            if (D_800D6FEA & 0x4000) {
                D_800E3750[*D_8004A7C4] = 0;
                D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
                D_800E3C90[*D_8004A7C4] = D_80197410;
            }
            if (D_8012E7C0.unk5 == 5) {
                if (func_80121194() != 0) {
                    D_8012E7C0.unk34 &= ~4;
                    if (D_800E8AE0[*D_8004A7C4] & 6) {
                        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -2.0f;
                        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_80197414;
                        D_800E6850[*D_8004A7C4] = 2.0f;
                    } else {
                        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -6.0f;
                        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.125f;
                        D_800E6850[*D_8004A7C4] = 6.0f;
                    }
                } else {
                    D_800E6690[*D_8004A7C4] = 0;
                    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
                    D_800E6850[*D_8004A7C4] = D_80197418;
                    D_8012E7C0.unk34 |= 4;
                }
            } else {
                D_8012E7C0.unk34 &= ~4;
            }
            if (D_8012E7C0.unk6 == 0xB) {
                D_8012E7C0.unk15 = 8;
            }
        } else if (func_8011FEF8() != 0) {
            func_8011DC5C();
            func_8011E0E8();
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
        } else if (D_8012E7C0.unk5 != 0xB) {
            func_8011E234();
            func_8011DC5C();
            func_8011E0E8();
        }
    } else {
        v = D_8012E7C0.unkB;
        if (v == 0) {
            func_800A4270(D_801972F8);
            while (1) {}
        }
        if (v == 1) {
            sp38 = 4.0f;
        } else if (D_800E98E0[*D_8004A7C4] != 4) {
            sp38 = -4.0f;
        } else {
            sp38 = -10.0f;
        }
        sp34 = 3.0f;
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            sp38 *= 0.5f;
            sp34 *= 0.5f;
        }
        func_800AECC0(sp34);
        func_800AED20(sp34);
        D_800E3210[*D_8004A7C4] = sp38;
        D_800E3C90[*D_8004A7C4] = ABS(ABS(sp38));
        if (D_8012E7C0.unk2C-- == 0) {
            D_800BE4F8 = 2;
            func_8011DC5C();
            func_8011E0E8();
        }
    }
}
