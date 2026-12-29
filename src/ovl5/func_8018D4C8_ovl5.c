#include "common.h"

typedef struct {
    u8 pad0[0xA];
    u8 unkA;
    u8 padB[0x17 - 0xB];
    u8 unk17;
    u8 pad18[0x30 - 0x18];
    s32 unk30;
    s32 unk34;
    u8 pad38[0x3C - 0x38];
    s32 unk3C;
    u8 pad40[0x44 - 0x40];
    s32 unk44;
    u8 pad48[0x4C - 0x48];
    s32 unk4C;
    u8 pad50[0xA0 - 0x50];
    s32 unkA0;
    u8 padA4[0xD0 - 0xA4];
    s16 unkD0;
    u16 unkD2;
    u8 padD4[0xE4 - 0xD4];
    s32 unkE4;
    u8 padE8[0xFC - 0xE8];
    s32 unkFC;
} S_8012E7C0;

extern s32 *D_8004A7C4;
extern u16 D_800D6FEA;
extern f32 D_800D7238;
extern s32 D_800DE510[];
extern s32 *D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E4010[];
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern S_8012E7C0 D_8012E7C0;
extern s32 D_80191EA0;
extern s32 D_801961CC;

s32 func_800A8100(s32, s32, s32, s32);
void func_800B1EC8(s32, void *);
void func_8011CF58(void);
void func_8011D67C(void);
void func_8011DC04(s32);
void func_8011DC5C();
void func_8011E0E8(void);
void func_8011E978(f32, f32);
void func_8011EBD4(void);
s32 func_801210FC(void);
s32 func_80121194(void);
s32 func_80121658(void);
s32 func_80153984_ovl5(void);
void func_8015449C_ovl5(s32 *, s32);
void func_8016854C_ovl5(void *, s32, f32);
void func_8016C510_ovl5(s32);

#define SPEED(a, b)                                                     \
    if (!(D_800E8AE0[*D_8004A7C4] & 6)) {                               \
        D_800D7238 = a;                                                 \
    } else {                                                            \
        D_800D7238 = b;                                                 \
    }                                                                   \
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_800D7238;     \
    D_800E6690[*D_8004A7C4] = 0.0f;                                     \
    if (D_800D7238 < 0) {                                              \
        D_800E6850[*D_8004A7C4] = -D_800D7238;                          \
    } else {                                                            \
        D_800E6850[*D_8004A7C4] = D_800D7238;                           \
    }

void func_8018D4C8_ovl5(s32 arg0) {
    func_80153984_ovl5();
    func_8011CF58();
    if (D_8012E7C0.unk44 != 4) {
        func_80121658();
    }
    if (D_8012E7C0.unk44 != 3 && (D_8012E7C0.unk17 != 0 || D_8012E7C0.unkFC != 0 || D_800E6310[*D_8004A7C4] != 0)) {
        D_8012E7C0.unk44 = 3;
    }
    if (D_8012E7C0.unk30 != 0) {
        D_800E6690[*D_8004A7C4] = 0;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        func_8011DC5C(D_8004A7C4);
        func_8011E0E8();
        D_800E4010[*D_8004A7C4] = 0.0f;
        D_8012E7C0.unkA0 = 0;
        D_8012E7C0.unk34 &= ~0x8000;
        func_8011D67C();
        return;
    }
    switch (D_8012E7C0.unk44) {
    case 1:
        if (func_801210FC() != 0) {
            D_8012E7C0.unk44 = 2;
        } else if (D_800D6FEA & 0x4000) {
            D_8012E7C0.unk44 = 3;
        } else if ((D_800E8920[*D_8004A7C4] != 0 && (D_800D6FEA & 0x8000)) || D_8012E7C0.unkA == 5) {
            D_8012E7C0.unkA = 0;
            D_8012E7C0.unk44 = 4;
        } else if (!(D_8012E7C0.unk34 & 1) && func_80121194() != 0) {
            D_8012E7C0.unk44 = 6;
        }
        D_800EA6E0[*D_8004A7C4] = 3.1415927f / (!(D_800E8AE0[*D_8004A7C4] & 6) ? 5 : 7);
        SPEED(5.0f, 3.4f)
        break;
    case 2:
        if (D_800E98E0[*D_8004A7C4] != 0) {
            D_8012E7C0.unk44 = 1;
        } else if (D_800D6FEA & 0x4000) {
            D_8012E7C0.unk44 = 3;
        } else if ((D_800E8920[*D_8004A7C4] != 0 && (D_800D6FEA & 0x8000)) || D_8012E7C0.unkA == 5) {
            D_8012E7C0.unkA = 0;
            D_8012E7C0.unk44 = 4;
        } else if (!(D_8012E7C0.unk34 & 1) && func_80121194() != 0) {
            D_8012E7C0.unk44 = 6;
        }
        if (D_8012E7C0.unk44 != 2) {
            func_8011CF58();
        } else {
            SPEED(6.0f, 3.4f)
        }
        break;
    case 4:
    case 5:
        if (D_800E8920[*D_8004A7C4] != 0) {
            func_8011DC5C(D_8004A7C4);
            func_8011DC04(0x3C);
            D_8012E7C0.unkD0 = D_8012E7C0.unkD2 = 0;
            D_8012E7C0.unk44 = 1;
        } else {
            SPEED(5.0f, 3.4f)
            if (D_8012E7C0.unkE4 != 0) {
                if (D_800E3210[*D_8004A7C4] > 0.0f) {
                    D_800E3210[*D_8004A7C4] = 0.00f;
                }
                D_8012E7C0.unkD2 = 1;
                D_8012E7C0.unk44 = D_8012E7C0.unk3C = 5;
            }
            if (D_800D6FEA & 0x4000) {
                D_8012E7C0.unk44 = 3;
            }
            if (D_8012E7C0.unkD2 == 0) {
                func_8011EBD4();
            }
        }
        break;
    case 6:
        if (func_801210FC() != 0) {
            D_8012E7C0.unk44 = 2;
        } else if (D_800D6FEA & 0x4000) {
            D_8012E7C0.unk44 = 3;
        } else if ((D_800E8920[*D_8004A7C4] != 0 && (D_800D6FEA & 0x8000)) || D_8012E7C0.unkA == 5) {
            D_8012E7C0.unkA = 0;
            D_8012E7C0.unk44 = 4;
        } else if (D_800E64D0[*D_8004A7C4] == 0) {
            func_8011DC04(0x3C);
            D_8012E7C0.unk44 = 2;
            D_800EA8A0[*D_8004A7C4] = 1.0f;
            D_8012E7C0.unk34 |= 1;
        }
    case 3:
        func_8016854C_ovl5(&D_80191EA0, *D_800DFBD0[*D_8004A7C4], 1.0f);
        func_8015449C_ovl5(&D_801961CC, 0);
        break;
    default:
        return;
    }
    if (D_800E8920[*D_8004A7C4] == 0) {
        func_8011E0E8();
    } else if (D_8012E7C0.unk4C == 0) {
        D_8012E7C0.unk4C = func_800A8100(2, 1, D_800E9AA0[*D_8004A7C4], D_800DFBD0[*D_8004A7C4][6]);
    }
    func_8011E978(D_800EA6E0[*D_8004A7C4], D_800EA8A0[*D_8004A7C4]);
    if (D_8012E7C0.unk44 != D_8012E7C0.unk3C) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
        D_8012E7C0.unk3C = D_8012E7C0.unk44;
    }
}
