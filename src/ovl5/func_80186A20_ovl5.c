#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DD748[];
extern s32 D_800DE510[];
extern s32 D_800E1D10[];
extern f32 D_800E64D0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800EC2E0[];
extern f32 D_800EC660[];
extern u8 D_8012E7C0[];
extern s32 D_8019236C;
void func_800B1EC8(s32, void *);
void func_8011CF58(void);
void func_8011D67C(void);
s32 func_8011D858(void *, s32, f32);
void func_8011ED68(void);
void func_80120CCC(f32, f32);
s32 func_801217B8(void);
s32 func_80153984_ovl5(void);
s32 func_801693C4_ovl5(s32);
void func_8016C510_ovl5(s32);
s32 func_8019F234(s32);

#define F(type, off) (*(type *)(D_8012E7C0 + (off)))

void func_80186A20_ovl5(s32 arg0) {
    s32 i;
    s32 *p;
    s32 v0;
    s32 r;

    func_80153984_ovl5();
    func_8011CF58();
    func_801217B8();
    if (F(s32, 0x44) == 1) {
        if (F(s32, 0x30) != 0) {
            func_8011D67C();
        }
    } else if (F(u8, 0x17) != 0) {
        F(s32, 0x44) = 1;
    } else {
        switch (F(s32, 0x44)) {
        case 2:
            v0 = D_800D6FE8 & 0x300;
            if (v0 != 0) {
                F(s32, 0x44) = 3;
            } else if (!(D_800D6FE8 & 0x4000)) {
                F(s32, 0x44) = 1;
            }
            break;
        case 3:
            if (D_800E64D0[*D_8004A7C4] == 0.0f) {
                F(s32, 0x44) = 2;
            } else if (!(D_800D6FE8 & 0x4000)) {
                F(s32, 0x44) = 1;
            }
            func_8011ED68();
            v0 = D_800D6FE8 & 0x300;
            break;
        default:
            v0 = D_800D6FE8 & 0x300;
            break;
        }
        if (v0 != 0) {
            F(f32, 0x40) -= 0.01f;
            if (F(f32, 0x40) < 0.4f) {
                F(f32, 0x40) = 0.4f;
            }
        }
        if (D_800E9560[*D_8004A7C4] == 0 && F(s32, 0x44) >= 2) {
            p = D_800DD748;
            for (i = 0xE; i != 0x3C; i++, p++) {
                if (*p != -1 && (*p == 0x17 || *p == 0x1A || *p == 0x18)) {
                    if (func_8011D858(&D_8019236C, i, F(f32, 0x40)) != 0 && func_8019F234(i) == 0) {
                        r = func_801693C4_ovl5(0x11);
                        D_800E1D10[r] = i;
                        D_800EC2E0[r] = 2;
                        D_800EC660[r] = F(f32, 0x40);
                        D_800E98E0[*D_8004A7C4]++;
                        D_800E9560[*D_8004A7C4] = 0xA;
                        D_800E9720[*D_8004A7C4] = 0x1E;
                        F(f32, 0x40) -= 0.1f;
                        if (F(f32, 0x40) < 0.4f) {
                            F(f32, 0x40) = 0.4f;
                        }
                    }
                }
            }
        } else {
            D_800E9560[*D_8004A7C4]--;
        }
        if (D_800E98E0[*D_8004A7C4] != 0) {
            if (D_800E9720[*D_8004A7C4] == 0) {
                D_800E98E0[*D_8004A7C4] = 0;
                F(f32, 0x40) += 0.1f;
                if (F(f32, 0x40) > 1.0f) {
                    F(f32, 0x40) = 1.0f;
                }
            } else {
                D_800E9720[*D_8004A7C4]--;
            }
        } else if (!(D_800D6FE8 & 0x300)) {
            F(f32, 0x40) += 0.1f;
            if (F(f32, 0x40) > 1.0f) {
                F(f32, 0x40) = 1.0f;
            }
        }
    }
    func_80120CCC(0.31415927f, 1.5707964f);
    if (F(s32, 0x3C) != F(s32, 0x44)) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
        F(s32, 0x3C) = F(s32, 0x44);
    }
}
