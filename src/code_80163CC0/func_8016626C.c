#include "common.h"

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFBB4(s32, s32 *);
s32 func_8016A69C(s32);
extern s32 *D_8004A7C4;
extern void *D_800DE350[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_8018733C[];
extern s32 D_8018734C[];
extern s32 D_8018735C[];
extern s32 D_8018736C[];
extern u8 D_8018E298;
extern s32 D_8018E2A0[];
extern s32 D_8018E420;

f32 func_8016626C_filler(f32 x) {
    return x * 1.1f;
}

void func_8016626C_filler2(void) {
    D_800E9C60[0] = 1;
}

void func_8016626C_filler3(void) {
}

void func_8016626C(s32 arg0, s32 arg1) {
    s32 row;
    s32 odd;
    s32 i;
    f32 scale;

    D_8018E2A0[arg1] = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    row = arg1 / 8;
    odd = ((row % 2) + arg1) % 2;
    if (odd) {
        func_800A9864(D_8018735C[D_8018E298], 99999, 0x10);
        func_800AA018(D_8018736C[D_8018E298]);
    } else {
        func_800A9864(D_8018733C[D_8018E298], 99999, 0x10);
        func_800AA018(D_8018734C[D_8018E298]);
    }
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800E25D0[*D_8004A7C4] = (arg1 % 8) * 300.0f - 1050.0f;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = row * 300.0f - 1050.0f;
    while (D_8018E420 != 0) {
        func_8000B6BC(1);
    }
    while (1) {
        switch (D_800E98E0[*D_8004A7C4]) {
        case 0:
            if (*(f32 *)((u8 *)D_800DE350[*D_8004A7C4] + 0x40) != 0.0f) {
                if (odd) {
                    func_800AA018(D_8018736C[D_8018E298]);
                } else {
                    func_800AA018(D_8018734C[D_8018E298]);
                }
            }
            break;
        case 1:
            if (*(f32 *)((u8 *)D_800DE350[*D_8004A7C4] + 0x40) != (f32)func_8016A69C(D_800E9AA0[*D_8004A7C4])) {
                func_800AECC0(1.0f);
                func_800AED20(1.0f);
                if (odd) {
                    func_800A9F98(D_8018736C[D_8018E298], func_8016A69C(D_800E9AA0[*D_8004A7C4]));
                } else {
                    func_800A9F98(D_8018734C[D_8018E298], func_8016A69C(D_800E9AA0[*D_8004A7C4]));
                }
                func_800AECC0(0.0f);
                func_800AED20(0.0f);
            }
            break;
        case 2:
            func_800A7678(10);
            D_800E3210[*D_8004A7C4] = 0.0f;
            D_800E3750[*D_8004A7C4] = -12.0f;
            D_800E3C90[*D_8004A7C4] = 75.0f;
            for (i = 0; i < 60; i++) {
                func_8000B6BC(1);
            }
            for (i = 10; i >= 0; i--) {
                scale = i * 0.1;
                D_800E4550[*D_8004A7C4] = scale;
                D_800E4710[*D_8004A7C4] = scale;
                D_800E48D0[*D_8004A7C4] = scale;
                func_8000B6BC(1);
            }
            func_800AFBB4(0, D_8004A7C4);
            func_8000B6BC(8);
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = 65535.0f;
            D_800E2790[*D_8004A7C4] = 0.0f;
            D_800E4550[*D_8004A7C4] = 1.0f;
            D_800E4710[*D_8004A7C4] = 1.0f;
            D_800E48D0[*D_8004A7C4] = 1.0f;
            func_800AFBB4(1, D_8004A7C4);
            if (odd) {
                func_800AA018(D_8018736C[D_8018E298]);
            } else {
                func_800AA018(D_8018734C[D_8018E298]);
            }
            D_800E98E0[*D_8004A7C4] = 0;
            break;
        }
        func_8000B6BC(1);
    }
}
