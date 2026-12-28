#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9C60[];

s32 func_800AFA14(u8 *, s32 **);                /* extern */
extern s32 D_801CC088;

void func_801B62B0(s32 arg0) {
    u8 *temp_a0;

    temp_a0 = D_800E1B50[*D_8004A7C4];
    D_800E9C60[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(temp_a0) + 0x98)) = &D_801CC088;
    D_800DDFD0[*D_8004A7C4] = 5;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E3C90[*D_8004A7C4] = 5.0f;
    func_800AFA14(temp_a0, &D_8004A7C4);
}
