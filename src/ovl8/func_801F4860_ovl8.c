#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3C90[];
extern s32 D_800E9FE0[];
void func_800A9EA4(s32);
void func_800AFA14(void);

void func_801F4860_ovl8(s32 arg0) {
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800A9EA4(0x10011);
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = 2.0f;
    D_800E3C90[*D_8004A7C4] = 20.0f;
    D_800E3910[*D_8004A7C4] = -1.5f;
    func_800AFA14();
}
