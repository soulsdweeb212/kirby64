#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { u8 p0[0x38]; f32 f38; } Obj;
typedef struct { s32 f0; Obj *f4; } Hold;
extern struct { s32 p[4]; s32 f10; } D_801F0120;
extern s32 D_800D70B0, D_800E8920[], D_800E9E20[], D_800E9FE0[];
extern Hold *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E3050[], D_800E3210[], D_800EA6E0[];
extern f32 D_801EFFB0, D_801EFFB4, D_801EFFB8;
extern u8 D_801D9900[], D_801D9948[];
void func_801DB400_ovl15(void);
void func_801DC314_ovl15(s32, s32, s32);
void func_801DB698_ovl15(s32);
void func_801E538C_ovl15(s32 arg0) {
    f32 k, m;
    if (D_800E9FE0[*D_8004A7C4] != 0) {
        if (D_800E3050[*D_8004A7C4] != 0.0f) {
            D_800EA6E0[*D_8004A7C4] = D_801EFFB0;
        } else {
            D_800EA6E0[*D_8004A7C4] = 0.0f;
        }
    } else {
        D_800EA6E0[*D_8004A7C4] = 0.0f;
    }
    k = D_801EFFB4;
    D_800DFBD0[*D_8004A7C4]->f4->f38 += D_800E3050[*D_8004A7C4] * D_800EA6E0[*D_8004A7C4];
    while (k < D_800DFBD0[*D_8004A7C4]->f4->f38) {
        D_800DFBD0[*D_8004A7C4]->f4->f38 -= k;
    }
    m = D_801EFFB8;
    while (D_800DFBD0[*D_8004A7C4]->f4->f38 < m) {
        D_800DFBD0[*D_8004A7C4]->f4->f38 += k;
    }
    if (D_800E25D0[*D_8004A7C4] < -200.0f) D_800E25D0[*D_8004A7C4] = -200.0f;
    if (D_800E25D0[*D_8004A7C4] > 200.0f) D_800E25D0[*D_8004A7C4] = 200.0f;
    D_800E8920[*D_8004A7C4] = 0;
    if (D_800E9E20[*D_8004A7C4] != 0) {
        if (D_800E3050[*D_8004A7C4] < 0.0f) {
            if (D_800E25D0[*D_8004A7C4] < -200.0f) D_800E25D0[*D_8004A7C4] = -200.0f;
        } else if (D_800E25D0[*D_8004A7C4] > 200.0f) {
            D_800E25D0[*D_8004A7C4] = 200.0f;
        }
        if (D_800E3210[*D_8004A7C4] < 0.0f) {
            if (D_800E2790[*D_8004A7C4] < 20.0f) D_800E2790[*D_8004A7C4] = 20.0f;
        } else if (D_800E2790[*D_8004A7C4] > 260.0f) {
            D_800E2790[*D_8004A7C4] = 260.0f;
        }
    } else {
        func_801DB400_ovl15();
    }
    if (D_801F0120.f10 <= 0) {
        *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801D9948;
    } else {
        *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801D9900;
    }
    if (D_800D70B0 != 0 || D_801F0120.f10 <= 0) {
        func_801DC314_ovl15(0, 0, 0);
    } else {
        func_801DB698_ovl15(0);
    }
}
