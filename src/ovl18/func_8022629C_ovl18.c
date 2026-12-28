#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u32 D_800DDFD0[];
extern u8 *D_800DE350[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
void func_800A9EA4(s32);
void func_800AF27C(void);

extern s32 D_8022AB38;

void func_8022629C_ovl18(s32 arg0) {
    u8 *temp_a1;

    temp_a1 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 1U;
    *(s32 **)(temp_a1 + 0x98) = &D_8022AB38;
    D_800E8920[*D_8004A7C4] = 1;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    func_800A9EA4(0x1002F);
    if (*(f32 *)(*(u8 **)(D_800DE350[*D_8004A7C4] + 0x3C) + 0x74) != -3.4028235e38f) {
        func_800AF27C();
    }
    D_800DDC50[*D_8004A7C4] = 0;
}
