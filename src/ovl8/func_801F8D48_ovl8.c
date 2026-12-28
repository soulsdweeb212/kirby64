#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);
extern s32 D_801CBF20;
extern f32 D_8021D954;

void func_801F8D48_ovl8(s32 arg0) {
    s32 temp_v1;
    u8 *temp_a1;

    temp_v1 = *D_8004A7C4;
    temp_a1 = D_800E1B50[*D_8004A7C4];
    D_800E9C60[temp_v1] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    *(s32 **)(temp_a1 + 0x98) = &D_801CBF20;
    D_800DDFD0[*D_8004A7C4] = 5;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8021D954;
    func_800A9EA4(0x100D1);
    func_800AA864(0x100D0, 1);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
