#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4C50[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);

extern s32 D_801C8880;
extern s32 D_801CBBE4;
extern f32 D_8021D084;
extern f32 D_8021D088;

void func_801E8290_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8880;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBBE4;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E8920[*D_8004A7C4] = 0;
    D_800E4C50[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021D084;
    D_800E3750[*D_8004A7C4] = D_8021D088;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    while (D_800E3210[*D_8004A7C4] > 0.0f) {
        func_8000B6BC(1);
    }
    func_800AA018(0x1021C);
    func_800AA018(0x1021B);
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 3;
}
