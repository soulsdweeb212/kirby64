#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[], D_800DDFD0[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3590[], D_800E3910[], D_800E3AD0[], D_800E3E50[];
extern f32 D_800E41D0[];
extern s32 D_800E98E0[], D_800E9C60[];
extern s32 D_800EC2E0[], D_800EC4A0[];
extern f32 D_801E30C4, D_801E30C8, D_801E30CC, D_801E30D0;
extern void D_801AE7E0(s32);
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800AA018(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);

void func_801E03E8_ovl13(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA018(0x1045C);
    if (D_800EC2E0[*D_8004A7C4] != 0) {
        D_800E41D0[*D_8004A7C4] -= D_801E30C4;
    } else {
        D_800E41D0[*D_8004A7C4] += D_801E30C8;
    }
    func_800A7678(0x18C);
    if (D_800EC4A0[*D_8004A7C4] != 0) {
        func_8000B6BC(30);
    }
    func_800AA018(0x1045B);
    func_800AECC0(1.0f);
    D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = 65535.0f;
    D_800E3210[*D_8004A7C4] = D_801E30D0;
    D_800E33D0[*D_8004A7C4] = 0.0f;
    D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3E50[*D_8004A7C4] = 65535.0f;
    D_800E98E0[*D_8004A7C4] = 1;
    D_801AE7E0(15);
    D_800E9C60[*D_8004A7C4] = 0x10634;
    func_8000B6BC(30);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDC50[*D_8004A7C4] = 2;
}
