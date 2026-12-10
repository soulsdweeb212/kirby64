#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);

extern s32 D_801C80C8;

void func_801D6EBC_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C80C8;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x1004A);
    D_800E98E0[*D_8004A7C4] = 0x3C;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 0;
}
