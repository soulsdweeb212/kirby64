#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { s32 p[4]; s32 unk10; } S7098;
extern S7098 D_800D7098;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AF27C(void);
void func_800FB914(s32);
s32 func_801ACC34(s32, s32);

extern f32 D_801EF9C0[];
extern f32 D_801EF9C8[];
extern f32 D_801EF9D0[];
extern f32 D_801EFF88;
extern f32 D_801EFF8C;
extern f32 D_801EFF90;
extern f32 D_801EFF94;
extern f32 D_801EFF98;
extern f32 D_801EFF9C;
extern f32 D_801EFFA0;
extern f32 D_801EFFA4;
extern f32 D_801EFFA8;
extern f32 D_801EFFAC;

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801E4754_ovl15(s32 arg0) {
    s32 i;
    s32 ret;
    f32 a;
    f32 b;

    D_800DDFD0[*D_8004A7C4] = 0x11;
    D_800EA6E0[*D_8004A7C4] = 0.0f;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 1;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800E3AD0[*D_8004A7C4] = 4.0f;
    for (i = 0; i < 60; i++) {
        if (D_800E25D0[0] < D_800E25D0[*D_8004A7C4]) {
            D_800E3590[*D_8004A7C4] = -0.5f;
        } else {
            D_800E3590[*D_8004A7C4] = 0.5f;
        }
        func_8000B6BC(1);
    }
    D_800E3590[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
    func_800A7678(0x1B3);
    func_800AA018(0x104C4);
    for (i = 0; i < 4; i++) {
        ret = func_801ACC34(0x34, 0);
        if (ret != 0) {
            D_800E8E60[ret] = 1;
            D_800E98E0[ret] = i;
        }
    }
    func_800AF27C();
    D_800D7098.unk10++;
    func_8000B6BC(0x10);
    for (i = 0; i != 30; i++) {
        if (D_800E25D0[0] < D_800E25D0[*D_8004A7C4]) {
            D_800E3590[*D_8004A7C4] = -0.5f;
        } else {
            D_800E3590[*D_8004A7C4] = 0.5f;
        }
        func_8000B6BC(1);
    }
    D_800E3590[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
    D_800E3AD0[*D_8004A7C4] = D_801EFF88;
    func_800AA154(0x104C2);
    D_800D7098.unk10++;
    func_8000B6BC(1);
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = D_801EFF8C;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    while (D_800E2790[*D_8004A7C4] > 35.0f) {
        func_8000B6BC(1);
    }
    D_800E3750[*D_8004A7C4] = 0.0f;
    b = D_800E3750[*D_8004A7C4];
    D_800E3590[*D_8004A7C4] = b;
    D_800E3210[*D_8004A7C4] = b;
    D_800E3050[*D_8004A7C4] = b;
    D_800E3C90[*D_8004A7C4] = D_801EFF90;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] = 35.0f;
    D_800EA6E0[*D_8004A7C4] = 0.0f;
    func_800FB914(2);
    func_800AA018(0x104C6);
    func_8000B6BC(0x1E);
    D_800E9FE0[*D_8004A7C4] = 1;
    func_800A7678(0x1B4);
    if (D_800E25D0[*D_8004A7C4] < 0.0f) {
        D_800EA1A0[*D_8004A7C4] = 0;
    } else {
        D_800EA1A0[*D_8004A7C4] = 1;
    }
    D_800E3050[*D_8004A7C4] = D_801EF9C0[D_800EA1A0[*D_8004A7C4]];
    D_800EA8A0[*D_8004A7C4] = (ABSF(D_800E25D0[*D_8004A7C4]) + 200.0f) / 12.0f;
    D_800EA8A0[*D_8004A7C4] *= 2.0f;
    if (D_800EA8A0[*D_8004A7C4] == 0.0f) {
        D_800EA8A0[*D_8004A7C4] = D_801EFF94;
    }
    D_800E3590[*D_8004A7C4] = D_801EF9C8[D_800EA1A0[*D_8004A7C4]] / D_800EA8A0[*D_8004A7C4];
    D_800E3050[*D_8004A7C4] -= D_800E3590[*D_8004A7C4];
    func_8000B6BC(1);
    for (i = 1; i < (s32)D_800EA8A0[*D_8004A7C4]; i++) {
        if (ABSF(D_800E25D0[*D_8004A7C4]) >= 200.0f) {
            break;
        }
        func_8000B6BC(1);
    }
    D_800E25D0[*D_8004A7C4] = D_801EF9D0[D_800EA1A0[*D_8004A7C4]];
    D_800E3590[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
    D_800E3AD0[*D_8004A7C4] = D_801EFF98;
    func_800A7678(0x1B4);
    if (D_800EA1A0[*D_8004A7C4] != 0) {
        D_800EA1A0[*D_8004A7C4] = 0;
    } else {
        D_800EA1A0[*D_8004A7C4] = 1;
    }
    D_800E3050[*D_8004A7C4] = D_801EF9C0[D_800EA1A0[*D_8004A7C4]];
    D_800EA8A0[*D_8004A7C4] = D_801EFF9C;
    D_800EA8A0[*D_8004A7C4] *= 2.0f;
    if (D_800EA8A0[*D_8004A7C4] == 0.0f) {
        D_800EA8A0[*D_8004A7C4] = D_801EFFA0;
    }
    D_800E3590[*D_8004A7C4] = D_801EF9C8[D_800EA1A0[*D_8004A7C4]] / D_800EA8A0[*D_8004A7C4];
    D_800E3050[*D_8004A7C4] -= D_800E3590[*D_8004A7C4];
    func_8000B6BC(1);
    for (i = 1; i < (s32)D_800EA8A0[*D_8004A7C4]; i++) {
        if (ABSF(D_800E25D0[*D_8004A7C4]) >= 200.0f) {
            break;
        }
        func_8000B6BC(1);
    }
    D_800E25D0[*D_8004A7C4] = D_801EF9D0[D_800EA1A0[*D_8004A7C4]];
    D_800E3590[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
    D_800E3AD0[*D_8004A7C4] = D_801EFFA4;
    func_800A7678(0x1B4);
    if (D_800EA1A0[*D_8004A7C4] != 0) {
        D_800EA1A0[*D_8004A7C4] = 0;
    } else {
        D_800EA1A0[*D_8004A7C4] = 1;
    }
    D_800E3050[*D_8004A7C4] = D_801EF9C0[D_800EA1A0[*D_8004A7C4]];
    D_800EA8A0[*D_8004A7C4] = ABSF(D_800E25D0[*D_8004A7C4]) / 12.0f;
    D_800EA8A0[*D_8004A7C4] *= 2.0f;
    if (D_800EA8A0[*D_8004A7C4] == 0.0f) {
        D_800EA8A0[*D_8004A7C4] = D_801EFFA8;
    }
    D_800E3590[*D_8004A7C4] = D_801EF9C8[D_800EA1A0[*D_8004A7C4]] / D_800EA8A0[*D_8004A7C4];
    D_800E3050[*D_8004A7C4] -= D_800E3590[*D_8004A7C4];
    func_8000B6BC(1);
    for (i = 1; i < (s32)D_800EA8A0[*D_8004A7C4]; i++) {
        b = ABSF((D_800E25D0[*D_8004A7C4] + D_800E3050[*D_8004A7C4]) + D_800E3590[*D_8004A7C4]);
        a = ABSF(D_800E25D0[*D_8004A7C4]);
        if (a < b) {
            break;
        }
        func_8000B6BC(1);
    }
    D_800E25D0[*D_8004A7C4] = 0.0f;
    D_800E3590[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
    D_800E3AD0[*D_8004A7C4] = D_801EFFAC;
    D_800EA6E0[*D_8004A7C4] = 0.0f;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800DDC50[*D_8004A7C4] = 0x17;
}
