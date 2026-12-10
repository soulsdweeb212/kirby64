#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
void func_8000B6BC(s32);
void func_800A9F98(s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);

extern s32 D_801CBC08;

void func_801EC4A8_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBC08;
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 1;
    func_800AECC0(2.0f * D_800D6B10);
    func_800AED20(2.0f * D_800D6B10);
    func_800A9F98(0x10209, 2.0f);
    func_8000B6BC(2);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 0;
}
