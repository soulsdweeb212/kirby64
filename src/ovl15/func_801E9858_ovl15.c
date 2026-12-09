#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
extern f32 D_801EFC84[][5];
void func_800B7560(void);
void func_801E9C10_ovl15(void);
void func_8000B6BC(s32);
f32 func_8001870C(f32, f32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_8019BB58(void);

void func_801E9858_ovl15(s32 arg0) {
    s32 parent;
    s32 n;

    parent = D_800E0D50[*D_8004A7C4];
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    D_800E9020[*D_8004A7C4] = D_800E9020[D_800E0D50[*D_8004A7C4]];
    func_8019BB58();
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = func_801E9C10_ovl15;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800EB320[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
    D_800EB160[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    D_800EA6E0[*D_8004A7C4] = func_8001870C(-(D_800E25D0[0] - D_800E25D0[parent]), D_800E2790[0] - D_800E2790[parent]);
    D_800EA8A0[*D_8004A7C4] = 8.0f;
    D_800EAA60[*D_8004A7C4] = 0.0f;
    D_800EAC20[*D_8004A7C4] = 160.0f;
    D_800E98E0[*D_8004A7C4] = D_801EFC84[D_800EA1A0[*D_8004A7C4]][D_800E9E20[*D_8004A7C4]];
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800E9C60[*D_8004A7C4] = 1;
    func_800AA018(0x105B6);
    func_800AA018(0x105B5);
    n = 0;
    while (D_800EAA60[*D_8004A7C4] < D_800EAC20[*D_8004A7C4]) {
        if (n >= 6) {
            D_800E9C60[*D_8004A7C4] = 0;
        }
        D_800E3050[*D_8004A7C4] = func_8002D6E0(D_800EA6E0[*D_8004A7C4]) * -D_800EA8A0[*D_8004A7C4];
        D_800E3210[*D_8004A7C4] = func_80035810(D_800EA6E0[*D_8004A7C4]) * D_800EA8A0[*D_8004A7C4];
        func_8000B6BC(1);
        n++;
    }
    D_800DDC50[*D_8004A7C4] = 1;
}
