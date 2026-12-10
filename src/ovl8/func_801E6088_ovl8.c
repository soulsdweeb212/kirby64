#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);

extern s32 D_801CBB0C;

void func_801E6088_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBB0C;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 1;
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    func_800AA018(0x101F5);
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 0;
}
