#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);
extern s32 D_801CCB14;

void func_80212480_ovl8(s32 arg0) {
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(p + 0x98) = &D_801CCB14;
    func_800AA018(0x10164);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3750[*D_8004A7C4] = -0.65f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AF27C();
    func_800AA018(0x10163);
    func_800AFA14();
}
