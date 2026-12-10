#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B3520(void);
s32 func_8019B738(f32 arg0);

extern s32 D_801CB938;

void func_801DBF90_ovl8(s32 arg0) {
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB938;
    func_800B3520();
    func_800A9EA4(0x1019B);
    func_800AF27C();
    if (func_8019B738(25600.0f) == 0) {
        do {
            func_8000B6BC(1);
        } while (func_8019B738(25600.0f) == 0);
    }
    D_800DDC50[*D_8004A7C4] = 2;
}
