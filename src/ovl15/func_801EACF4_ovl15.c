#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800DDC50[], D_800E9AA0[], D_800E9C60[];
extern f32 D_800D6B10;
extern f32 D_800E3050[], D_800E3210[], D_800EA6E0[], D_800EA8A0[], D_800EAA60[], D_800EAC20[];
extern u8 func_801EAB98[];
extern void func_800B7560(void);
extern void func_8000B6BC(s32);
extern f32 func_8002D6E0(f32);
extern f32 func_80035810(f32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_800AA018(s32);

void func_801EACF4_ovl15(s32 arg0) {
    f32 t;
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = &func_801EAB98[0x368];
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800EAA60[*D_8004A7C4] = 0.0f;
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800E9C60[*D_8004A7C4] = 1;
    func_800AA018(0x105B6);
    func_800AA018(0x105B5);
    while (D_800EAA60[*D_8004A7C4] < D_800EAC20[*D_8004A7C4]) {
        t = func_8002D6E0(D_800EA6E0[*D_8004A7C4]);
        D_800E3050[*D_8004A7C4] = -D_800EA8A0[*D_8004A7C4] * t;
        t = func_80035810(D_800EA6E0[*D_8004A7C4]);
        D_800E3210[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4] * t;
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 1;
}
