#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E76C0[];
extern u8 D_800E7880[];
extern u32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800EA520[];
extern f32 D_800EAC20[];
extern f32 D_800EB160[];
extern f32 D_8021BDB8[];
extern s32 D_801C8080;
extern s32 D_801CB764;
void func_800A7678(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_800FB914(s32);
f32 func_801DF1B0_ovl8(void);

void func_801DD8BC_ovl8(s32 arg0) {
    f32 angle;

    D_800E76C0[*D_8004A7C4] = 0xFF;
    D_800DDFD0[*D_8004A7C4] = 5;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C8080;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB764;
    func_800FB914(1);
    func_800A7678(0x268);
    D_800EB160[*D_8004A7C4] = 0.0f;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800E8920[*D_8004A7C4] = 1;
    func_800B33F4();
    angle = func_801DF1B0_ovl8();
    while (angle > 3.1415927f) {
        angle -= 6.2831855f;
    }
    while (angle < -3.1415927f) {
        angle += 6.2831855f;
    }
    if (angle == 0.0f) {
        D_800EA520[*D_8004A7C4] = 0;
    } else if (angle < 0.0f) {
        D_800EA520[*D_8004A7C4] = 1;
    } else {
        D_800EA520[*D_8004A7C4] = -1;
    }
    D_800E9AA0[*D_8004A7C4] = 1;
    if (D_800E98E0[*D_8004A7C4] < 15) {
        func_800B33F4();
        D_800E9C60[*D_8004A7C4] = 0;
        if (D_800EA520[*D_8004A7C4] > 0) {
            D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        }
        D_800EAC20[*D_8004A7C4] = (D_800E8AE0[*D_8004A7C4] & 1) ? 0.5f : 1.0f;
        D_800DDC50[*D_8004A7C4] = 3;
    } else {
        D_800E3210[*D_8004A7C4] = D_800EAC20[*D_8004A7C4] * 6.0f;
        switch (D_800EA520[*D_8004A7C4]) {
        case 0:
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (D_8021BDB8[D_800E7880[*D_8004A7C4]] * D_800EAC20[*D_8004A7C4] * 0.5f);
            D_800EAC20[*D_8004A7C4] = 0.0f;
            break;
        case 1:
            D_800E64D0[*D_8004A7C4] = 0.0f;
            D_800EAC20[*D_8004A7C4] = 0.0f;
            break;
        case -1:
            if (D_800E8AE0[*D_8004A7C4] & 1) {
                D_800EAC20[*D_8004A7C4] = 0.5f;
            } else {
                D_800EAC20[*D_8004A7C4] = 1.0f;
            }
            break;
        }
        D_800E9C60[*D_8004A7C4] = 100;
        D_800DDC50[*D_8004A7C4] = 4;
    }
}
