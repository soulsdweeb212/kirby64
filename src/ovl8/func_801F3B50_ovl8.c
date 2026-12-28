#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E9FE0[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CBCE0;

void func_801F3B50_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    D_800E9FE0[*D_8004A7C4] = 1;
    *(s32 **)(p + 0x98) = &D_801CBCE0;
    D_800E8920[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800A9EA4(0x10011);
    D_800E3210[*D_8004A7C4] = 1.0f;
    D_800E3750[*D_8004A7C4] = -0.125f;
    D_800E3C90[*D_8004A7C4] = 1.0f;
    func_800AFA14();
}
