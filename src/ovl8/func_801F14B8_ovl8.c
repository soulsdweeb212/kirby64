#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern u8 D_801CB470[];
extern u8 D_801CD024[];
extern f32 D_8021D8C8;
void func_8000B6BC(s32);
void func_800A9864(u32, u32, u32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B6A2C(s32 arg0);
void func_801ACF5C(s32 arg0);
void func_801ACF84(s32 arg0);

void func_801F14B8_ovl8(s32 arg0) {
    s32 idx;

    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DEF90[*D_8004A7C4] = func_800B6A2C;
    D_800DF150[*D_8004A7C4] = func_801ACF5C;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x98) = D_801CB470;
    func_800A9864(0x10095, 0x23, 0x10);
    idx = *D_8004A7C4;
    (D_800E7880[idx] & 1) ? (D_800E6A10[idx] = 1.0f) : (D_800E6A10[idx] = -1.0f);
    func_800AA018(0x1053F);
    D_800E8920[*D_8004A7C4] = 0;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 16.0f;
    D_800E3210[*D_8004A7C4] = -20.0f;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8021D8C8;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x98) = D_801CD024;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 8.0f;
    func_800AF27C();
    func_800AA018(0x10541);
    func_8000B6BC(4);
    func_801ACF84(arg0);
}
