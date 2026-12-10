#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B3520(void);

extern s32 D_801CB938;

void func_801DC5B4_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 3;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB938;
    func_800B3520();
    func_800AECC0(2.0f * D_800D6B10);
    func_800AED20(2.0f * D_800D6B10);
    func_800AA018(0x10199);
    func_8000B6BC(4);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 0;
}
