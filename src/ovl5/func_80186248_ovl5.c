#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern u16 D_800D6FEA;
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern u8 D_8012E7C0[];

void func_800AECC0(f32);
void func_800AED20(f32);
s32 func_800AF230(void);
void func_800B1EC8(s32, void *);
void func_8011D67C(void);
void func_8011DC5C(void);
void func_8011EBD4(void);
void func_8011ED68(void);
s32 func_80121194(void);
s32 func_801217B8(void);
void func_801219C8(void);
s32 func_80121C90(void);
s32 func_80153984_ovl5(void);
void func_8016C510_ovl5(s32 arg0);

#define F(type, off) (*(type *)(D_8012E7C0 + (off)))

void func_80186248_ovl5(s32 arg0) {

    func_80153984_ovl5();
    if (F(s32, 0x44) != 2) {
        func_801217B8();
    }
    if (F(u8, 0x17) != 0) {
        if (F(s32, 0x44) != 5) {
            goto block_61;
        }
        if (F(s32, 0x30) != 0) {
            func_8011D67C();
        }
        return;
    }
    if (F(s32, 0x30) != 0) {
        func_8011D67C();
        return;
    }
    func_800AECC0(!(D_800E8AE0[*D_8004A7C4] & 6) ? 2.0f : 1.25f);
    func_800AED20(!(D_800E8AE0[*D_8004A7C4] & 6) ? 2.0f : 1.25f);
    switch (F(s32, 0x44)) {
    case 0:
        if (func_80121C90() != 0) {
            F(s32, 0x44) = 1;
        } else if (D_800D6FEA & 0x8000) {
            F(s32, 0x44) = 2;
        } else if (D_800E8920[*D_8004A7C4] == 0) {
            F(s32, 0x44) = 3;
        }
        break;
    case 1:
        if (!(F(s32, 0x34) & 1)) {
            if (D_800E64D0[*D_8004A7C4] == 0.0f) {
                F(s32, 0x44) = 0;
            } else if (D_800D6FEA & 0x8000) {
                F(s32, 0x44) = 2;
            } else if (D_800E8920[*D_8004A7C4] == 0) {
                F(s32, 0x44) = 3;
            }
        }
        if (F(s32, 0x3C) == F(s32, 0x44)) {
            func_801219C8();
        }
        func_8011ED68();
        break;
    case 2:
        if (!(F(s32, 0x34) & 1) && func_80121194() != 0) {
            F(s32, 0x34) |= 1;
        }
        if (F(s32, 0xE4) != 0) {
            D_800E3210[*D_8004A7C4] = 0.0f;
            F(s32, 0x44) = 3;
        }
        if (F(u16, 0xD2) == 0) {
            func_8011EBD4();
        }
        func_8011ED68();
        break;
    case 3:
        if (!(F(s32, 0x34) & 1) && func_80121194() != 0) {
            F(s32, 0x34) |= 1;
        }
        if (D_800E8920[*D_8004A7C4] != 0) {
            F(s32, 0x44) = 4;
        }
        func_8011ED68();
        break;
    case 4:
        if (D_800E64D0[*D_8004A7C4] != 0.0f) {
            F(s32, 0x44) = 1;
        } else if (D_800D6FEA & 0x8000) {
            F(s32, 0x44) = 2;
        } else if (func_800AF230() != 0) {
            F(s32, 0x44) = 0;
        }
        break;
    }
    if (F(s32, 0x44) != 5) {
        if (D_800E9720[*D_8004A7C4]-- == 0) {
            D_800E98E0[*D_8004A7C4]++;
            if (D_800E98E0[*D_8004A7C4] == 3) {
                F(s32, 0x44) = 5;
            } else {
                D_800E9720[*D_8004A7C4] = 20;
            }
        }
        if (!(D_800D6FE8 & 0x4000)) {
        block_61:
            func_8011DC5C();
            func_8011D67C();
            F(s32, 0xA0) = 0;
            return;
        }
    }
    if (F(s32, 0x3C) != F(s32, 0x44)) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
        F(s32, 0x3C) = F(s32, 0x44);
    }
}
