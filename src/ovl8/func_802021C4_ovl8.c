#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9E20[];
void func_800AA018(s32, u8 *, s32 **, f32 *);
void func_800AF27C(void);
void func_800AFA14(void);
extern s32 D_801CC37C;
extern f32 D_8021DA44;
void func_80202150_ovl8(s32);

void func_802021C4_ovl8(s32 arg0) {
    u8 *temp_a1;

    temp_a1 = D_800E1B50[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 0;
    *(s32 **)(temp_a1 + 0x98) = &D_801CC37C;
    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8021DA44;
    func_800AA018(0x101E3, temp_a1, &D_8004A7C4, D_800E3750);
    D_800DF310[*D_8004A7C4] = func_80202150_ovl8;
    func_800AF27C();
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
