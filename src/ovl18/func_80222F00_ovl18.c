#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
extern s32 D_8022A9F4;
extern f32 D_8022BC18;

void func_80222F00_ovl18(s32 arg0) {
    u8 *temp_a0;

    temp_a0 = D_800E1B50[*D_8004A7C4];
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    *(s32 **)(temp_a0 + 0x98) = &D_8022A9F4;
    D_800DDFD0[*D_8004A7C4] = 5;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8022BC18;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9EA4(0x100D1);
    func_800AA864(0x100D0, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
