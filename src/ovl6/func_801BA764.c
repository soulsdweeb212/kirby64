#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_801CCBA4;
extern f32 D_801CE44C;
extern f32 D_801CE450;
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);

void func_801BA764(s32 arg0) {
    u8 *o = D_800E1B50[*D_8004A7C4];

    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(o + 0x98) = &D_801CCBA4;
    func_800AA018(0x10131);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801CE44C;
    D_800E3750[*D_8004A7C4] = D_801CE450;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AF27C();
    func_800AA018(0x1012F);
    func_800AFA14();
}
