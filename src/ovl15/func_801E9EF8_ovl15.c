#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800DDC50[], D_800E9C60[];
extern f32 D_800E3050[], D_800E3210[], D_800EA6E0[], D_800EA8A0[], D_800EAA60[];
extern u8 func_801EA048[];
extern void func_8000B6BC(s32);
extern f32 func_8002D6E0(f32);
extern f32 func_80035810(f32);
void func_801E9EF8_ovl15(s32 arg0) {
    f32 t;
    D_800DF150[*D_8004A7C4] = &func_801EA048[0x28];
    D_800E9C60[*D_8004A7C4] = 0;
    while (D_800EAA60[*D_8004A7C4] > 0.0f) {
        t = func_8002D6E0(D_800EA6E0[*D_8004A7C4]);
        D_800E3050[*D_8004A7C4] = -D_800EA8A0[*D_8004A7C4] * t;
        t = func_80035810(D_800EA6E0[*D_8004A7C4]);
        D_800E3210[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4] * t;
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 2;
}
