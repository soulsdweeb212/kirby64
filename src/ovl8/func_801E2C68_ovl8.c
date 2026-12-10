#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
f32 func_8019B608(s32);

extern s32 D_801CBA34;

void func_801E2C68_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBA34;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AF27C();
    D_800E6A10[*D_8004A7C4] = func_8019B608(0);
    D_800E98E0[*D_8004A7C4] = 8;
    D_800DDC50[*D_8004A7C4] = 4;
}
