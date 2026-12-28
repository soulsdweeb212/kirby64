#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E9E20[];
void func_800AA018(s32);
void func_800AF27C(void);
void func_800B3520(void);
s32 func_8019A9AC(f32, f32);
extern s32 D_801CCDE4;

void func_80216F98_ovl8(s32 arg0) {
    s32 ret;
    u8 *sp18 = D_800E1B50[*D_8004A7C4];

    D_800E9E20[*D_8004A7C4] = 0x3C;
    D_800DDFD0[*D_8004A7C4] = 3;
    *(s32 **)(sp18 + 0x98) = &D_801CCDE4;
    func_800B3520();
    func_800AA018(0x10045);
    func_800AF27C();
    func_800AF27C();
    ret = func_8019A9AC(320.0f, 480.0f);
    if (sp18[0x3C] == 0 && ret == 3) {
        D_800DDC50[*D_8004A7C4] = 2;
    } else {
        D_800DDC50[*D_8004A7C4] = 0;
    }
}
