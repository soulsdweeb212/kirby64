#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D6FA8;
extern s32 D_800D6FAC;
extern u16 D_800D6FB0;
extern u16 D_800D6FE8;
extern u16 D_800D6FEA;
extern s32 D_800DE510[];
extern u8 *D_800DFBD0[];
extern f32 D_800E17D0[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern u32 D_800E8AE0[];
extern s32 D_800E93A0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
extern s32 D_800EA520[];
extern u8 D_8012E7C0[];
extern f32 D_8012E9C8[];
extern u16 D_8012BCA0;
extern u8 D_80190F2C[];
extern u8 D_80192264[];
extern u8 D_801922CC[];
extern u8 D_8019395C[];
extern u8 D_801964B0[];
extern u8 D_801964BC[];

void func_800A7678(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
s32 func_800AF230(void);
void func_800B1EC8(s32, void *);
void func_800B2340(f32 *, void *, u32);
void func_800BB468(s32, s32);
void func_8011CF58(void);
void func_8011D614(void);
void func_8011D67C(void);
void func_8011DC5C(void);
void func_8011DCD0(void);
void func_8011E0E8(void);
void func_8011EBD4(void);
void func_8011ED68(void);
s32 func_801210B4(void);
s32 func_801210FC(void);
s32 func_80121194(void);
s32 func_801217B8(void);
void func_801219C8(void);
s32 func_80121C90(void);
s32 func_80122460(void);
s32 func_80122558(void);
s32 func_801226FC(void);
void func_80122A80(void);
void func_80122F6C(s32, s32);
s32 func_80153984_ovl5(void);
s32 func_8015449C_ovl5(void *, s32);
void func_80154578_ovl5(void *, void *, f32);
void *func_8016854C_ovl5(void *, void *, f32);
void func_8016C510_ovl5(void);

#define P(T, off) (*(T *)((u8 *)(D_8012E7C0) + (off)))
#define IDX (*D_8004A7C4)

void func_8018F368_ovl5(void *arg0) {
    s32 mask;
    f32 sp40[3];
    s32 ret;
    f32 tmp;
    f32 tmp2;
    s32 prev;

    D_800E9C60[IDX] = D_800E8AE0[IDX];
    D_800EA520[IDX] = P(u8, 0x150);
    func_80153984_ovl5();
    if (P(s32, 0x44) != 3) {
        func_801217B8();
    }
    func_8011CF58();
    if (P(s32, 0x30) != 0 || P(u8, 0x17) != 0) {
        P(s32, 0xA0) = 0;
        func_8011DC5C();
        func_8011D67C();
        return;
    }
    ret = func_80122460();
    if ((ret != 0 && P(s32, 0xE4) != 0) || (P(s32, 0xE8) != 0 && (D_800D6FE8 & 0x400) && ret != 0)) {
        func_8011D614();
        D_8012BCA0 &= 7;
        func_8011DC5C();
        P(s32, 0xA0) = 0;
        func_80122F6C(0xA, 0xD);
        return;
    }
    if (P(s32, 0xFC) != 0 && (func_80122558() != 0 || func_801226FC() != 0)) {
        func_8011D614();
        D_8012BCA0 &= 7;
        func_8011DC5C();
        P(s32, 0xA0) = 0;
        return;
    }
    switch (P(s32, 0x44)) {
    case 1:
        if (func_80121C90() != 0) {
            P(s32, 0x44) = 2;
        } else if (D_800D6FEA & 0x8000) {
            P(s32, 0x44) = 3;
        } else if (D_800E8920[IDX] == 0) {
            P(s32, 0x44) = 4;
        } else {
            if (P(u8, 0x150) != 0 && D_800E9720[IDX] != 0) {
                D_800E9720[IDX]--;
                if (D_800E9720[IDX] == 0) {
                    func_800A7678(0xEB);
                }
            }
            if (P(u8, 0x150) != D_800EA520[IDX] && P(s32, 0x20) == 0) {
                func_800B1EC8(D_800DE510[IDX], func_8016C510_ovl5);
            } else if ((D_800D6FA8 | D_800D6FAC | D_800D6FB0) == 0 && (D_800D6FEA & 0x3F)) {
                P(u8, 7) = 0;
                P(s32, 0xA0) = 0;
                func_8011E0E8();
                func_8011DC5C();
                func_8011D614();
                func_80122F6C(0x11, 0x11);
                return;
            }
        }
        break;
    case 2:
        if (D_800E64D0[IDX] == 0.0f) {
            P(s32, 0x44) = 1;
        } else if (D_800D6FEA & 0x8000) {
            P(s32, 0x44) = 3;
        } else if (D_800E8920[IDX] == 0) {
            P(s32, 0x44) = 4;
        }
        if (!(P(s32, 0x34) & 1)) {
            if (P(s32, 0x44) == 2) {
                if (P(u8, 7) == 0) {
                    if (func_801210FC() == 0) {
                        if (!(D_800D6FE8 & 0x300)) {
                            if (D_800E9560[IDX] < 10) {
                                D_800E9560[IDX]++;
                            }
                        }
                    } else if (D_800D6FE8 & 0x300) {
                        if (D_800E9560[IDX] > 0 && D_800E9560[IDX] < 7) {
                            P(u8, 7) = 1;
                            func_80122A80();
                        } else {
                            D_800E9560[IDX] = 0;
                        }
                    }
                }
            } else {
                func_8011CF58();
            }
        } else {
            D_800E9560[IDX] = 0;
        }
        if (P(s32, 0x3C) == P(s32, 0x44)) {
            func_801219C8();
        }
        func_8011ED68();
        if (P(u8, 7) == 0) {
            func_800AECC0(1.5f);
            func_800AED20(1.5f);
        } else {
            func_800AECC0(2.75f);
            func_800AED20(2.75f);
        }
        break;
    case 3:
        if (!(P(s32, 0x34) & 1) && func_80121194() != 0) {
            P(s32, 0x34) |= 1;
        }
        if (P(s32, 0xE4) != 0) {
            D_800E3210[IDX] = 0.0f;
            P(s32, 0x44) = 4;
            if (!(D_800E8AE0[IDX] & 6) && func_8015449C_ovl5(D_8019395C, 0) != 0) {
                D_800E3210[IDX] = 0.0f;
                func_800BB468(0xB, 0xA);
            }
        }
        if (P(u16, 0xD2) == 0) {
            func_8011EBD4();
        }
        if ((D_800E83E0[IDX] & 0xFFFF) == 2) {
            D_800E3210[IDX] = D_800E3750[IDX] = 0.0f;
            D_800E3C90[IDX] = 65535.0f;
            func_800BB468(0xB, 0xA);
            P(s32, 0x44) = 4;
        } else if (!(D_800E8AE0[IDX] & 6) && !(P(u8, 9) & 1) && P(f32, 0xCC) < D_800E3210[IDX]) {
            func_8016854C_ovl5(D_80190F2C, *(void **)(*(u8 **)((u8 *)arg0 + 0x3C) + 0x10), 1.0f);
        }
        func_801219C8();
        func_8011ED68();
        break;
    case 4:
        if (!(P(s32, 0x34) & 1) && D_800E8920[IDX] != 0) {
            P(s32, 0x44) = 5;
        }
        if (P(s32, 0x3C) == P(s32, 0x44)) {
            func_801219C8();
        }
        func_8011ED68();
        break;
    case 5:
        if (D_800E64D0[IDX] != 0.0f) {
            P(s32, 0x44) = 2;
        } else if (D_800D6FEA & 0x8000) {
            P(s32, 0x44) = 3;
        } else if (func_800AF230() != 0) {
            P(s32, 0x44) = 1;
        }
        break;
    case 6:
        mask = D_800D6FE8 & 0xF00;
        if (mask != 0) {
            D_800E9560[IDX] = 30;
        } else if (D_800E3210[IDX] > 0.0f) {
            D_800E9560[IDX] = 30;
        } else {
            D_800E9560[IDX]--;
        }
        if (D_800E8AE0[IDX] & 6) {
            if (D_800E8920[IDX] != 0) {
                if (func_801210B4() != 0) {
                    P(s32, 0x44) = 2;
                } else {
                    P(s32, 0x44) = 1;
                }
            } else if (mask == 0 && D_800E9560[IDX] == 0 && D_800E64D0[IDX] == 0.0f && D_800E3210[IDX] <= -0.8f) {
                P(s32, 0x44) = 4;
            }
        } else {
            if (D_800E8920[IDX] != 0) {
                P(s32, 0x44) = 2;
            } else {
                P(s32, 0x44) = 3;
            }
        }
        if (D_800E93A0[IDX] != 0) {
            D_800E93A0[IDX]--;
        }
        if (P(s32, 0x3C) == P(s32, 0x44)) {
            func_801219C8();
        }
        if (P(u8, 0x17) == 0) {
            if (!(D_800D6FE8 & 0x300)) {
                D_800E6690[IDX] = D_800E6A10[IDX] * 0.35f;
                D_800E6850[IDX] = 0.0f;
            } else {
                D_800E6690[IDX] = D_800E6A10[IDX] * 0.24f;
                D_800E6850[IDX] = 3.4f;
            }
        }
        break;
    case 8:
        break;
    case 7:
        if (D_800EA360[IDX] != 0) {
            if (D_800E8920[IDX] != 0) {
                if (func_801210B4() != 0) {
                    P(s32, 0x44) = 2;
                } else {
                    P(s32, 0x44) = 1;
                }
            } else {
                P(s32, 0x44) = 4;
            }
            func_8011DCD0();
        }
        func_8011ED68();
        break;
    }
    if (P(s32, 0x44) == 7 || P(s32, 0x44) == 0) {
        func_8016854C_ovl5(D_801922CC, *(void **)(D_800DFBD0[IDX] + 0x38), 1.0f);
        func_800B2340(sp40, *(void **)(D_800DFBD0[IDX] + 0x38), 0xFFFF);
        D_8012E9C8[0] = D_8012E9C8[2] = sp40[1] - D_800E2790[IDX];
        D_8012E9C8[1] = 0.0f;
        D_8012E9C8[3] = 39.0f;
        D_8012E9C8[4] = D_8012E9C8[6] = sp40[1] - D_800E2790[IDX];
        D_8012E9C8[5] = 40.0f;
        D_8012E9C8[7] = 79.0f;
        D_8012E9C8[8] = D_8012E9C8[10] = sp40[1] - D_800E2790[IDX];
        D_8012E9C8[9] = 80.0f;
        D_8012E9C8[11] = 120.0f;
        D_8012E9C8[12] = D_8012E9C8[14] = sp40[1] - D_800E2790[IDX];
        D_8012E9C8[13] = 0.0f;
        D_8012E9C8[15] = -39.0f;
        D_8012E9C8[16] = D_8012E9C8[18] = sp40[1] - D_800E2790[IDX];
        D_8012E9C8[17] = -40.0f;
        D_8012E9C8[19] = -79.0f;
        D_8012E9C8[20] = D_8012E9C8[22] = sp40[1] - D_800E2790[IDX];
        D_8012E9C8[21] = -80.0f;
        D_8012E9C8[23] = -120.0f;
        tmp = D_800E17D0[IDX];
        if (tmp < 0.00f) {
            tmp2 = -tmp;
        } else {
            tmp2 = tmp;
        }
        tmp = tmp2;
        tmp += *(f32 *)(*(u8 **)(D_800DFBD0[IDX] + 0x3C) + 0x34);
        func_80154578_ovl5(D_801964BC, NULL, tmp);
    } else if (P(s32, 0x44) != 8) {
        func_8016854C_ovl5(D_80192264, *(void **)(D_800DFBD0[IDX] + 0x38), 1.0f);
        func_80154578_ovl5(D_801964B0, NULL, D_800E41D0[IDX] + 1.3439035415649414f);
    }
    prev = P(s32, 0x3C);
    if (P(s32, 0x44) != 7 && P(s32, 0x44) != 8) {
        if (D_800D6FEA & 0x4000) {
            P(s32, 0x44) = 7;
        } else if (D_800E8920[IDX] != 0 && (D_800D6FEA & 0x400)) {
            P(s32, 0x44) = 8;
        } else if (P(s32, 0x44) != 7) {
            if (D_800E8920[IDX] != 0) {
                if ((D_800E8AE0[IDX] & 7) == 7 && ((!(D_800D6FE8 & 0x400) && (D_800D6FE8 & 0x800)) || ((D_800D6FEA & 0x8000) && (D_800D6FE8 & 0x300)))) {
                    D_800E9E20[IDX] = 1;
                    P(s32, 0x44) = 6;
                }
            } else if ((D_800E8AE0[IDX] & 6) && ((D_800D6FEA & 0x8000) || (D_800D6FE8 & 0xF00))) {
                if (D_800D6FEA & 0x8000) {
                    D_800E9E20[IDX] = 1;
                } else {
                    D_800E9E20[IDX] = 0;
                }
                P(s32, 0x44) = 6;
            }
        }
    }
    if (prev != P(s32, 0x44)) {
        func_800B1EC8(D_800DE510[IDX], func_8016C510_ovl5);
        P(s32, 0x3C) = P(s32, 0x44);
    }
}
