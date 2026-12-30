#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE4EC;
extern u16 D_800D6FE8[];
extern f32 D_800D7238;
extern s32 D_800DE510[];
extern u8 *D_800DFBD0[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern u8 D_8012E7C0[];
extern f32 func_8012BB68[];
extern s32 D_80191134;
extern s32 D_80191178;
extern s32 D_80193204;
extern s32 D_80193A68;

void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1EC8(s32, void *);
void func_800BB468(s32, s32);
f32 func_800F8824(f32 *arg0, f32 arg1);
s32 func_800FB914(s32);
void *func_80111A04(void *, s32);
void func_80111C4C(void *);
void func_8011D67C(void);
f32 func_8011E374(void);
void func_8011ED68(void);
void func_80120A28(void);
void func_80120AF8(f32 *arg0);
s32 func_80121194(void);
s32 func_80121828(f32, f32, f32, f32);
void func_801219C8(void);
s32 func_80121C90(void);
s32 func_801231D8(void);
s32 func_80123240(void);
s32 func_80153984_ovl5(void);
void func_8015449C_ovl5(void *arg0, s32 arg1);
void func_8016C510_ovl5(s32 arg0);

#define F(type, off) (*(type *)(D_8012E7C0 + (off)))
typedef struct { s32 pad[3]; f32 *unkC; } S138;
extern S138 D_8012BCA0;
#define BB138 (&D_8012BCA0)

void func_8017A390_ovl5(s32 arg0) {
    f32 sp5C[3];
    s32 sp58;
    s32 sp54;
    s32 sp50;
    f32 fv1;
    f32 fv0;
    f32 fa0;
    f32 fa1;
    f32 fa2;
    s32 a0;
    s32 v;

    sp54 = 0;
    func_80153984_ovl5();
    fa0 = !(D_800E8AE0[*D_8004A7C4] & 6) ? 1.25f : 1.0f;
    func_800AECC0(fa0);
    fa1 = !(D_800E8AE0[*D_8004A7C4] & 6) ? 1.25f : 1.0f;
    func_800AED20(fa1);
    if (func_80121828(-0.980665f, 18.0f, -0.980665f, 9.0f) != 0) {
        if (F(s32, 0x44) != 3) {
            func_800FB914(2);
            func_800BB468(0, 0);
            func_800A7678(0x11E);
        } else {
            func_800A7678(0x149);
        }
        v = func_801231D8();
        if (v != -1) {
            func_800A7F74(5, 1, v, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        }
    }
    if (D_800D6FE8[0] & 0x300) {
        if (D_800D6FE8[0] & 0x100) {
            D_800E98E0[*D_8004A7C4] = 1;
        } else {
            D_800E98E0[*D_8004A7C4] = -1;
        }
    }
    if (F(u8, 0x17) != 0) {
        sp54 = 1;
    } else if (F(u8, 0x16) == 0) {
        if (D_800D6FE8[1] & 0x4000) {
            sp54 = 1;
        } else if (F(u8, 0xA) == 4) {
            sp54 = 1;
        }
    } else if (D_800D6FE8[1] & 0x4000) {
        F(u8, 0xA) = 4;
    }
    if (sp54 != 0 && F(s32, 0x44) != 3) {
        F(s32, 0x44) = 3;
        D_800E6A10[*D_8004A7C4] = D_800E98E0[*D_8004A7C4];
        fv0 = func_8011E374();
        D_800E41D0[*D_8004A7C4] = fv0;
        D_800E17D0[*D_8004A7C4] = fv0;
        if (F(u8, 0x17) != 0) {
            F(s32, 0x34) &= ~1;
        }
        goto end;
    }
    switch (F(s32, 0x44)) {
    case -1:
        break;
    case 1:
        D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
        if (D_800E8920[*D_8004A7C4] == 0) {
            func_80120A28();
        } else {
            func_80120AF8(sp5C);
            D_800EA6E0[*D_8004A7C4] = -func_800F8824(BB138->unkC, D_800E17D0[*D_8004A7C4]);
            fv1 = D_800EA6E0[*D_8004A7C4];
            if ((fv1 > 0.f && D_800E6A10[*D_8004A7C4] == -1.0f) || (fv1 < .0f && D_800E6A10[*D_8004A7C4] == 1.0f)) {
                fv0 = -0.1f;
                fv0 *= sp5C[1];
            } else {
                fv0 = 0.1f;
                fv0 *= sp5C[1];
            }
            if (fv1 == 0.0f) {
                fa1 = 0.00f;
            } else {
                fa1 = !(D_800E8AE0[*D_8004A7C4] & 6) ? 2.0f : 1.0f;
            }
            fa0 = fv1 < 0.0f ? -fv1 : fv1;
            fa2 = fa0 * 10.0f * fv0 + fv0;
            fa0 = fv1 < 0.0f ? -fv1 : fv1;
            D_800E6690[*D_8004A7C4] = fa2;
            fv0 = fa0 * 4.0f * fa1 + fa1;
            D_800E6850[*D_8004A7C4] = fv0 < 0.0f ? -fv0 : fv0;
            fv0 = D_800E64D0[*D_8004A7C4];
            fa1 = fv0 < 0.0f ? -fv0 : fv0;
            fa0 = !(D_800E8AE0[*D_8004A7C4] & 6) ? 6.0f : 3.0f;
            if (fa0 < fa1 && (u32)D_800BE4EC % 3 == 0) {
                v = func_80123240();
                if (v != -1) {
                    func_800A7F74(5, 1, v, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
                }
            }
        }
        if (D_800E64D0[*D_8004A7C4] != 0.0f) {
            a0 = 0;
            F(f32, 0x40) += D_800E64D0[*D_8004A7C4] * 4.0f * 3.1415927f / 180.0f;
            fv1 = F(f32, 0x40);
            if (fv1 < 0.000f) {
                a0 = 1;
                F(f32, 0x40) = fv1 + 6.2831855f;
            } else if (6.2831855f <= fv1) {
                F(f32, 0x40) = fv1 - 6.2831855f;
                a0 = 1;
            }
            if (D_800E8920[*D_8004A7C4] != 0 && a0 != 0) {
                fv0 = D_800E64D0[*D_8004A7C4];
                fa0 = fv0 < 0.0f ? -fv0 : fv0;
                if (fa0 > 1.0f) {
                    func_800A7678(0x121);
                }
            }
            D_800D7238 = (D_800E6A10[*D_8004A7C4] == -1.0f) ? -(fv1 = F(f32, 0x40)) : (fv1 = F(f32, 0x40));
            *(f32 *)(*(u8 **)(D_800DFBD0[*D_8004A7C4] + 4) + 0x30) = D_800D7238;
        }
        if (D_800EA6E0[*D_8004A7C4] == 0.0f && D_800E8920[*D_8004A7C4] != 0 && (D_800D6FE8[0] & 0x300)) {
            fv0 = D_800E64D0[*D_8004A7C4];
            fa0 = fv0 < 0.0f ? -fv0 : fv0;
            if (fa0 <= 2.0f) {
                F(s32, 0x44) = 0;
                if (D_800D6FE8[0] & 0x100) {
                    D_800E6A10[*D_8004A7C4] = 1.0f;
                } else {
                    D_800E6A10[*D_8004A7C4] = -1.0f;
                }
            }
        }
        break;
    case 0:
        if (D_800E8920[*D_8004A7C4] == 0) {
            F(s32, 0x3C) = F(s32, 0x44) = 2;
        } else {
        if (D_800E64D0[*D_8004A7C4] == 0.0f && D_800E6850[*D_8004A7C4] == 0.0f) {
            if (D_800E9720[*D_8004A7C4] != 0) {
                if (D_800E9720[*D_8004A7C4] > 0) {
                    D_800E9720[*D_8004A7C4]--;
                    if (func_80121C90() != 0) {
                        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.25f;
                        D_800E6850[*D_8004A7C4] = 2.0f;
                    } else if (!(F(s32, 0x34) & 1)) {
                        if (func_80121194() != 0) {
                            F(s32, 0x34) |= 1;
                        }
                    }
                } else {
                    F(s32, 0x44) = 1;
                }
            }
        } else {
            if (func_800F8824(BB138->unkC, D_800E17D0[*D_8004A7C4]) < 0.0f) {
                D_800EA8A0[*D_8004A7C4] = -func_800F8824(BB138->unkC, D_800E17D0[*D_8004A7C4]);
            } else {
                D_800EA8A0[*D_8004A7C4] = func_800F8824(BB138->unkC, D_800E17D0[*D_8004A7C4]);
            }
            if (D_800EA8A0[*D_8004A7C4] < 0.785f) {
                func_801219C8();
                func_8011ED68();
                if (D_800E9720[*D_8004A7C4] < 0) {
                    F(s32, 0x3C) = -1;
                    F(s32, 0x44) = 0;
                }
            } else {
                D_800E6850[*D_8004A7C4] = 0.00f;
                if (D_800E9720[*D_8004A7C4] < 0) {
                    F(s32, 0x44) = 1;
                }
            }
        }
        break;
        }
    case 2:
        if (D_800E8920[*D_8004A7C4] != 0) {
            F(s32, 0x3C) = -1;
            F(s32, 0x44) = 0;
        } else if (D_800E9720[*D_8004A7C4] < 0) {
            F(s32, 0x44) = 1;
        }
        break;
    case 3:
        if (F(s32, 0x30) == 0) {
            func_8015449C_ovl5(&D_80193A68, 0);
            func_80111C4C(func_80111A04(&D_80191178, *D_8004A7C4));
        } else {
            func_8011D67C();
        }
        return;
    }
    if (F(s32, 0xA0) != 0) {
        func_80111C4C(func_80111A04(&D_80191134, *D_8004A7C4));
        func_8015449C_ovl5(&D_80193204, 0);
    }
end:
    if (F(s32, 0x3C) != F(s32, 0x44)) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
        F(s32, 0x3C) = F(s32, 0x44);
    }
}
