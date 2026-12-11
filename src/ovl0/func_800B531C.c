#include "common.h"

typedef struct { f32 x, y, z; } V3;

typedef struct { u8 pad0[5]; u8 unk5; u8 pad6[0x12]; u8 unk18; u8 pad19[0xE4-0x19]; s32 unkE4; u8 padE8[0xFC-0xE8]; s32 unkFC; u8 pad100[4]; u16 unk104; u16 unk106; u8 pad108[0x160-0x108]; u16 unk160; u16 unk162; f32 unk164; f32 unk168; s32 unk16C; s32 unk170; f32 unk174; f32 unk178; f32 unk17C; f32 unk180; } S12E7C0;
extern S12E7C0 D_8012E7C0;
extern s32 *D_8004A7C4;
extern f32 D_800D6830, D_800D6834, D_800D6838, D_800D683C, D_800D6840, D_800D6844, D_800D6E50;
extern s32 D_800D6B54;
extern s32 D_800DE350[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3750[], D_800E3C90[], D_800E5510[], D_800E5C10[], D_800E64D0[], D_800E6690[], D_800E6850[];
extern s32 D_800E5F90[], D_800E8920[];
void func_800B35F0(void);
void func_800B46F8(void);
void func_800B50C4(f32 *);
f32 func_800F8728(s32, f32, f32);
void func_800F8C70(s32);
void func_800F8E6C(s32);
void func_80112A40(s32, V3 *, V3 *);
void func_8011D40C(void);
void func_8011DD5C(f32 *, f32 *);
s32 func_8011E244(void);
void func_8011E31C(f32 *);

void func_800B531C(s32 arg0) {
    f32 v6[3];
    f32 pa[2];
    f32 sp58;
    f32 sp54;
    f32 sp50;
    f32 fv;
    s32 sp48;
    V3 sp3C;
    V3 sp30;
    f32 t;

    func_800B35F0();
    if (D_8012E7C0.unk18 == 0) {
        D_8012E7C0.unk174 = D_800E64D0[*D_8004A7C4];
        D_8012E7C0.unk178 = D_800E3050[*D_8004A7C4];
        D_8012E7C0.unk17C = D_800E3210[*D_8004A7C4];
        D_8012E7C0.unk180 = D_800E33D0[*D_8004A7C4];
        v6[0] = D_800E64D0[*D_8004A7C4];
        v6[1] = D_800E6690[*D_8004A7C4];
        v6[2] = D_800E6850[*D_8004A7C4];
        func_800B50C4(v6);
        sp58 = v6[1] + v6[0];
    }
    func_8011DD5C(&sp54, &sp50);
    do {
    if (D_8012E7C0.unk18 != 0) {
        D_800E6850[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = D_800E6850[*D_8004A7C4];
        sp58 = 0.0f;
        break;
    } else if (D_800D6B54 == 0) {
        D_800E64D0[*D_8004A7C4] = D_800E5510[*D_8004A7C4] + sp58 + sp54;
        if (D_8012E7C0.unk160 == 0) {
            do {
            if (D_8012E7C0.unk164) {
                if (D_800E8920[*D_8004A7C4] != 0) {
                    D_8012E7C0.unk164 = 0.0f;
                    break;
                } else if (D_8012E7C0.unkFC != 0 && D_8012E7C0.unk104 != 2 && D_8012E7C0.unk106 != 2) {
                    D_8012E7C0.unk164 = 0.0f;
                    break;
                } else {
                    if (D_8012E7C0.unk5 == 9) {
                        t = 0.5f;
                    } else {
                        t = D_800D6830;
                    }
                    if (D_8012E7C0.unk164 > 0.0f) {
                        D_8012E7C0.unk164 = D_8012E7C0.unk164 - t;
                        if (D_8012E7C0.unk164 < 0.0f) D_8012E7C0.unk164 = 0.0f;
                    } else {
                        D_8012E7C0.unk164 = D_8012E7C0.unk164 + t;
                        if (D_8012E7C0.unk164 > 0.0f) D_8012E7C0.unk164 = 0.0f;
                    }
                    D_800E64D0[*D_8004A7C4] += D_8012E7C0.unk164;
                }
            }
            } while (0);
            do {
            if (D_8012E7C0.unk168) {
                if (D_8012E7C0.unkE4 != 0) {
                    D_8012E7C0.unk168 = 0.0f;
                    break;
                } else {
                    if (D_8012E7C0.unk5 == 9) {
                        t = D_800D6834;
                    } else {
                        t = D_800D6838;
                    }
                    if (D_8012E7C0.unk168 > 0.0f) {
                        D_8012E7C0.unk168 = D_8012E7C0.unk168 - t;
                        if (D_8012E7C0.unk168 < 0.0f) D_8012E7C0.unk168 = 0.0f;
                    } else {
                        D_8012E7C0.unk168 = D_8012E7C0.unk168 + t;
                        if (D_8012E7C0.unk168 > 0.0f) D_8012E7C0.unk168 = 0.0f;
                    }
                    D_800E2790[*D_8004A7C4] += D_8012E7C0.unk168;
                }
            }
            } while (0);
        }
    }
    } while (0);
    D_8012E7C0.unk170 = D_800E5F90[*D_8004A7C4];
    func_800F8E6C(D_800DE350[*D_8004A7C4]);
    func_800F8C70(D_800DE350[*D_8004A7C4]);
    D_800E64D0[*D_8004A7C4] = sp58;
    func_800B46F8();
    fv = D_800E3210[*D_8004A7C4];
    if (D_800D6B54 == 0) {
        D_800E3210[*D_8004A7C4] += D_800E5C10[*D_8004A7C4] + sp50;
    }
    D_800E25D0[*D_8004A7C4] += D_800E3050[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] += D_800E3210[*D_8004A7C4];
    D_800E2950[*D_8004A7C4] += D_800E33D0[*D_8004A7C4];
    D_800E3210[*D_8004A7C4] = fv;
    if (D_800E2790[*D_8004A7C4] < D_800D683C) {
        D_800E3750[*D_8004A7C4] = 0;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_800D6840;
        func_8011D40C();
        D_800E2790[*D_8004A7C4] = D_800D6844;
    }
    if (D_800D6E50) {
        sp48 = 0x14;
        if (D_8012E7C0.unk162 == 0x14) {
            if (D_800E8920[*D_8004A7C4] != 0) {
                sp48 = func_8011E244();
            }
        } else {
            sp48 = D_8012E7C0.unk162;
        }
        if (sp48 != 0x14) {
            func_8011E31C(&sp3C);
            func_80112A40(sp48, &sp3C, &sp30);
            if (sp30.x || sp30.z) {
                fv = func_800F8728(*D_8004A7C4, sp30.x, sp30.z);
            } else {
                fv = 0.00f;
            }
            D_800E25D0[*D_8004A7C4] += sp30.x;
            D_800E2790[*D_8004A7C4] += sp30.y;
            D_800E2950[*D_8004A7C4] += sp30.z;
            D_8012E7C0.unk160 = 1;
            D_8012E7C0.unk164 = fv;
            D_8012E7C0.unk168 = sp30.y;
        } else {
            D_8012E7C0.unk160 = 0;
        }
    } else {
        D_8012E7C0.unk168 = 0.0f;
        D_8012E7C0.unk160 = 0;
        D_8012E7C0.unk164 = D_8012E7C0.unk168;
    }
}
