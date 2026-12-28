#include "common.h"

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Inner38 {
    u8 pad0[0x38];
    f32 unk38;
} Inner38;

typedef struct Inner44 {
    u8 pad0[0x44];
    f32 unk44;
} Inner44;

typedef struct Model {
    u8 pad0[0x4];
    Inner38 *unk4;
    u8 pad8[0x28 - 0x8];
    Inner44 *unk28;
} Model;

typedef struct Struct8012E7C0 {
    u8 pad0[0x7];
    u8 unk7;
    u8 pad8[0x30 - 0x8];
    s32 unk30;
    s32 unk34;
    u8 pad38[0x3C - 0x38];
    s32 unk3C;
    u8 pad40[0xE4 - 0x40];
    s32 unkE4;
    u8 padE8[0xFC - 0xE8];
    s32 unkFC;
} Struct8012E7C0;

extern s32 *D_8004A7C4;
extern Model *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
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
extern f32 D_800EC9E4;
extern Struct8012E7C0 D_8012E7C0;
extern s32 D_8012E9C8;
extern s32 D_80191994;
extern s32 D_80194910;
extern u8 D_80194A10;
extern f32 D_801977B0;
extern f32 D_801977B4;
extern f32 D_801977B8;
extern f32 D_801977BC;
extern f32 D_801977C0;
extern f32 D_801977C4;
extern f32 D_801977C8;
extern f32 D_801977CC;

void func_800A7678(s32);
void func_80111C4C(void *);
void func_8011D67C(void);
void func_8011DC5C(void);
s32 func_80120CCC(f32 arg0, f32 arg1);
s32 func_80121658(void);
s32 func_80152124_ovl5(void *, void *, u8, f32, f32, f32);
s32 func_80153AD4_ovl5(void);
void func_8015449C_ovl5(void *, s32);
s32 func_80155838_ovl5(V3 *, f32, u8);
void *func_80168408_ovl5(void *, s32, f32);

void func_80183FF4_ovl5(s32 arg0) {
    s32 flag;
    f32 f;
    void *ret;
    V3 pos;
    f32 a;
    f32 b;
    f32 v;

    flag = 0;
    D_800E98E0[*D_8004A7C4] = D_800E8AE0[*D_8004A7C4];
    func_80153AD4_ovl5();
    D_800E2790[*D_8004A7C4] -= D_800EC9E4;
    if (D_8012E7C0.unkFC != 0) {
        flag = 1;
    } else {
        pos.x = D_800E25D0[*D_8004A7C4];
        pos.z = D_800E2950[*D_8004A7C4];
        pos.y = D_800E2790[*D_8004A7C4];
        if (func_80155838_ovl5(&pos, 20.0f, 4) != 0) {
            flag = 1;
        } else {
            pos.y += 40.0f;
            if (func_80155838_ovl5(&pos, 20.0f, 4) != 0) {
                flag = 1;
            }
        }
    }
    if (flag != 0 || D_8012E7C0.unkE4 != 0) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_801977B0;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_801977B4;
        D_8012E7C0.unk34 |= 0x4000;
        D_8012E7C0.unk3C = 1;
    } else if (D_8012E7C0.unkE4 == 0 && flag == 0) {
        D_8012E7C0.unk3C = 0;
    }
    if (D_8012E7C0.unk3C == 0 && func_80121658() != 0) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_801977B8;
        func_800A7678(0x13E);
        D_8012E7C0.unk34 |= 0x4000;
    }
    if (D_8012E7C0.unk30 != 0) {
        func_8011DC5C();
        func_8011D67C();
        D_8012E7C0.unk34 &= ~0x4000;
        return;
    }
    func_80120CCC(D_801977BC, D_801977C0);
    if (D_800E8920[*D_8004A7C4] == 0 && D_8012E7C0.unk3C == 0) {
        a = D_800E64D0[*D_8004A7C4] * 1.5f;
        b = (a < 0.0f) ? -a : a;
        if (D_8012E7C0.unk7 != 0) {
            v = D_801977C4;
        } else {
            v = (((b < 2.0f) ? 3.0f : b) * D_801977C8) / 180.0f;
        }
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            v *= 0.5f;
            if (D_800E98E0[*D_8004A7C4] & 6) {
                D_800E6690[*D_8004A7C4] = D_801977CC;
                D_800E6850[*D_8004A7C4] = 0.0f;
            }
        }
        if (D_800E6A10[*D_8004A7C4] == -1.0f) {
            D_800DFBD0[*D_8004A7C4]->unk4->unk38 += v;
        } else {
            D_800DFBD0[*D_8004A7C4]->unk4->unk38 -= v;
        }
    }
    f = D_800DFBD0[*D_8004A7C4]->unk28->unk44;
    func_80152124_ovl5(&D_80194910, &D_8012E9C8, D_80194A10, f, 25.0f, 0.0f);
    ret = func_80168408_ovl5(&D_80191994, 0, f);
    func_8015449C_ovl5(&D_80194A10, 0);
    func_80111C4C(ret);
}
