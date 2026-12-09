#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D70D8;
extern s32 D_800DDC50[], D_800E7CE0[], D_800E93A0[], D_800E9560[], D_800E9720[], D_800E9FE0[], D_800EA360[], D_800EA520[], D_800EC2E0[];
extern void *D_800DF150[];
extern f32 D_800EA8A0[];
extern f32 D_801E0C1C;
extern u8 D_801E0B24[];
extern void func_801DBB4C_ovl10();
extern void func_801DB34C_ovl10();
extern void func_800A447C(s32, s32, void *);

void func_801DB9E0_ovl10(s32 arg0) {
    D_800DF150[*D_8004A7C4] = (void *)func_801DBB4C_ovl10;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800EA360[*D_8004A7C4] = 3;
    D_800EA520[*D_8004A7C4] = 0;
    D_800E9720[*D_8004A7C4] = 0;
    D_800D70D8 = 6.0f;
    D_800EA8A0[*D_8004A7C4] = D_801E0C1C;
    D_800EC2E0[*D_8004A7C4] = 30;
    D_800E7CE0[*D_8004A7C4] = 108;
    D_800DDC50[*D_8004A7C4] = 0;
    func_801DB34C_ovl10();
    D_800E9560[*D_8004A7C4] = -1;
    D_800E93A0[*D_8004A7C4] = D_800E9560[*D_8004A7C4];
    func_800A447C(D_800DDC50[*D_8004A7C4], 5, D_801E0B24);
}
