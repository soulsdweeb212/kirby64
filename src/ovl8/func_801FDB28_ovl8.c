#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
void func_800AECC0(f32);
void func_800AFA14(void);

extern s32 D_801CC238;

void func_801FDB28_ovl8(s32 arg0) {
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E8920[*D_8004A7C4] = 0;
    *(s32 **)(p + 0x98) = &D_801CC238;
    D_800E3210[*D_8004A7C4] = 4.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
    func_800AECC0(0.0f);
    func_800AFA14();
}
