#include "common.h"

void func_8000B6BC(s32);
extern s32 *D_8004A7C4;
extern s32 D_800D70A8;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];

void func_801E5734_ovl15(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0x12;
    D_800E3050[*D_8004A7C4] = -D_800E25D0[*D_8004A7C4] / 30.0f;
    D_800E3210[*D_8004A7C4] = (160.0f - D_800E2790[*D_8004A7C4]) / 30.0f;
    func_8000B6BC(30);
    D_800D70A8 = 0;
    D_800DDC50[*D_8004A7C4] = 0x21;
}
