#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(f32 *);
extern s32 D_801CC6B8;
extern f32 D_8021DB4C;

void func_80209CEC_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(p + 0x98) = &D_801CC6B8;
    func_800AA018(0x10013);
    func_800AA018(0x10014);
    func_800AECC0(D_800D6B10 * 4.0f);
    func_800AED20(D_800D6B10 * 4.0f);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021DB4C;
    func_800AF27C(D_800E6690);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDC50[*D_8004A7C4] = 1;
}
