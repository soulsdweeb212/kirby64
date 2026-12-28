#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern u8 D_801CB470[];
extern f32 D_8021DBE8;

void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);

void func_8020DE9C_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 5;
    *(u8 **)(p + 0x98) = D_801CB470;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x10084);
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8021DBE8;
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 0;
}
