#include "common.h"

typedef struct {
    f32 x, y, z;
} V3;

typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x48 - 0x28];
    s32 unk48;
} Model80180B58;

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
    u8 pad38[0x44 - 0x38];
    s32 unk44;
    u8 pad48[4];
    s32 unk4C;
    u8 pad50[0xA0 - 0x50];
    s32 unkA0;
    u8 padA4[0xFC - 0xA4];
    s32 unkFC;
} Struct8012E7C0;

extern Struct8012E7C0 D_8012E7C0;
extern s32 *D_8004A7C4;
extern Model80180B58 *D_800DFBD0[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_800EC9E4;
extern s32 D_8012E9C8;
extern s32 D_801916E8;
extern s32 D_801948A4;
extern s32 D_801948D4;
extern s32 D_80194904;

s32 func_800A8100(s32, s32, s32, s32);
void func_800B2340(V3 *, s32, s32);
void func_8011CF58(void);
void func_8011D67C(void);
void func_8011DC5C(void);
void func_8011E0E8(void);
s32 func_80121658(void);
s32 func_80152070_ovl5(void *, void *, u8, f32);
s32 func_80153AD4_ovl5(void);
s32 func_8015449C_ovl5(s32 *, s32);
s32 func_80155838_ovl5(V3 *, f32, u8);
void func_8016854C_ovl5(void *, s32, f32);

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_80180B58_ovl5(s32 arg0) {
    V3 pos;
    s32 hit;
    s32 pad[2];

    func_80153AD4_ovl5();
    D_800E2790[*D_8004A7C4] -= D_800EC9E4;
    if (D_8012E7C0.unk44 == 1) {
        if (D_8012E7C0.unkFC == 0 && D_8012E7C0.unkA0 != 0) {
            D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.8f;
            D_800E6850[*D_8004A7C4] = ABSF(!(D_800E8AE0[*D_8004A7C4] & 6) ? 6.0f : 3.0f);
            func_80121658();
        } else {
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = 65535.0f;
        }
    } else {
        func_80121658();
    }
    if (D_8012E7C0.unk30 != 0) {
        func_8011E0E8();
        func_8011DC5C();
        func_8011D67C();
        D_8012E7C0.unk34 &= ~0x4000;
        return;
    }
    if (D_8012E7C0.unkA0 != 0) {
        hit = 0;
        func_8011CF58();
        if (D_8012E7C0.unk44 == 1) {
            if (D_8012E7C0.unkFC != 0) {
                D_8012E7C0.unk34 |= 0x4000;
            } else {
                D_8012E7C0.unk34 &= ~0x4000;
            }
        } else if (D_800E8920[*D_8004A7C4] != 0) {
            D_8012E7C0.unk34 |= 0x4000;
        } else {
            D_8012E7C0.unk34 &= ~0x4000;
        }
        func_8016854C_ovl5(&D_801916E8, D_800DFBD0[*D_8004A7C4]->unk24, 1.0f);
        if (D_8012E7C0.unk44 == 0) {
            func_80152070_ovl5(&D_801948A4, &D_8012E9C8, 3, 1.0f);
        } else {
            func_80152070_ovl5(&D_801948D4, &D_8012E9C8, 3, 1.0f);
        }
        func_8015449C_ovl5(&D_80194904, 0);
        func_800B2340(&pos, D_800DFBD0[*D_8004A7C4]->unk24, 0xFFFF);
        if (D_8012E7C0.unk44 == 1) {
            if (D_8012E7C0.unkFC != 0) {
                hit = 1;
            } else {
                if (func_80155838_ovl5(&pos, 28.5f, 2) != 0) {
                    hit = 1;
                }
                if (func_80155838_ovl5(&pos, 70.0f, 5) != 0) {
                    hit++;
                }
            }
            if (hit != 0) {
                if (D_8012E7C0.unk4C == 0) {
                    D_8012E7C0.unk4C = func_800A8100(2, 1, 0x49, D_800DFBD0[*D_8004A7C4]->unk48);
                }
            } else {
                func_8011E0E8();
            }
        } else {
            if (func_80155838_ovl5(&pos, -65.0f, 3) != 0) {
                hit = 1;
            }
            if (hit != 0) {
                if (D_8012E7C0.unk4C == 0) {
                    D_8012E7C0.unk4C = func_800A8100(2, 1, 0x4A, D_800DFBD0[*D_8004A7C4]->unk48);
                }
            } else {
                func_8011E0E8();
            }
        }
    }
}
