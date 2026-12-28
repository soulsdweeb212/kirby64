#include "common.h"

typedef struct {
    u8 pad0[0x17];
    u8 unk17;
    u8 pad18[0x20 - 0x18];
    s32 unk20;
    u8 pad24[0x30 - 0x24];
    s32 unk30;
    s32 unk34;
    u8 pad38[0x3C - 0x38];
    u32 unk3C;
    u8 pad40[0x44 - 0x40];
    s32 unk44;
    u8 pad48[0xA0 - 0x48];
    s32 unkA0;
    u8 padA4[0xD2 - 0xA4];
    u16 unkD2;
    u8 padD4[0xE4 - 0xD4];
    s32 unkE4;
    u8 padE8[0x150 - 0xE8];
    u8 unk150;
} S_8012E7C0;

extern s32 *D_8004A7C4;
extern u16 D_800D6FEA;
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern s32 D_800E8920[];
extern s32 D_800EA520[];
extern s32 D_800EBBE0[];
extern S_8012E7C0 D_8012E7C0;
extern s32 D_80192330;
extern s32 D_80198834;
s32 func_800AF230(void);
void func_800B1EC8(s32, void *);
void func_8011CF58(void);
void func_8011D67C(void);
void func_8011EBD4(void);
void func_8011ED68(void);
s32 func_80121194(void);
void func_801217B8(void);
void func_801219C8(void);
s32 func_80121C90(void);
void func_80153984_ovl5(void);
void func_8016C510_ovl5(s32 arg0);
s32 func_8011D858(void *, s32, f32);

void func_8017CAF8_ovl5(s32 arg0) {

    D_800EA520[*D_8004A7C4] = D_8012E7C0.unk150;
    func_80153984_ovl5();
    func_8011CF58();
    if (D_8012E7C0.unk44 != 6) {
        func_801217B8();
    }
    if (D_8012E7C0.unk30 != 0 || D_8012E7C0.unk17 != 0) {
        func_8011D67C();
        D_8012E7C0.unkA0 = 0;
        return;
    }
    switch (D_8012E7C0.unk44) {
    case 3:
        break;
    case 4:
        if (func_80121C90() != 0) {
            D_8012E7C0.unk44 = 5;
        } else if (D_800D6FEA & 0x8000) {
            D_8012E7C0.unk44 = 6;
        } else if (D_800E8920[*D_8004A7C4] == 0) {
            D_8012E7C0.unk44 = 7;
        }
        if (D_8012E7C0.unk150 != D_800EA520[*D_8004A7C4] && D_8012E7C0.unk20 == 0) {
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
        }
        break;
    case 5:
        if (!(D_8012E7C0.unk34 & 1)) {
            if (D_800E64D0[*D_8004A7C4] == 0.0f) {
                D_8012E7C0.unk44 = 4;
            } else if (D_800D6FEA & 0x8000) {
                D_8012E7C0.unk44 = 6;
            } else if (D_800E8920[*D_8004A7C4] == 0) {
                D_8012E7C0.unk44 = 7;
            }
        }
        if (D_8012E7C0.unk44 == D_8012E7C0.unk3C) {
            func_801219C8();
        }
        func_8011ED68();
        break;
    case 6:
        if (!(D_8012E7C0.unk34 & 1) && func_80121194() != 0) {
            D_8012E7C0.unk34 |= 1;
        }
        if (D_8012E7C0.unkE4 != 0) {
            D_800E3210[*D_8004A7C4] = 0.0f;
            D_8012E7C0.unk44 = 7;
        }
        if (D_8012E7C0.unkD2 == 0) {
            func_8011EBD4();
        }
        func_801219C8();
        func_8011ED68();
        break;
    case 7:
        if (!(D_8012E7C0.unk34 & 1) && D_800E8920[*D_8004A7C4] != 0) {
            D_8012E7C0.unk44 = 8;
        }
        if (D_8012E7C0.unk44 == D_8012E7C0.unk3C) {
            func_801219C8();
        }
        func_8011ED68();
        break;
    case 8:
        if (D_800E64D0[*D_8004A7C4] != 0.0f) {
            D_8012E7C0.unk44 = 5;
        } else if (D_800D6FEA & 0x8000) {
            D_8012E7C0.unk44 = 6;
        } else if (func_800AF230() != 0) {
            D_8012E7C0.unk44 = 4;
        }
        break;
    case 0:
    case 1:
    case 2:
        return;
    }
    if (D_80198834 != 0 && D_8012E7C0.unkA0 != 0) {
        if (func_8011D858(&D_80192330, D_800EBBE0[*D_8004A7C4], 1.0f) != 0) {
            D_8012E7C0.unk44 = 1;
        }
    }
    if (D_8012E7C0.unk3C != D_8012E7C0.unk44) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
        D_8012E7C0.unk3C = D_8012E7C0.unk44;
    }
}
