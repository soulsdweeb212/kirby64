#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];

s32 func_800AFA14(u8 *, s32 **);                /* extern */
extern s32 D_801CD120;
extern f32 D_801CE630;

void func_801C0048(s32 arg0) {
    u8 *temp_a0;

    temp_a0 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 3;
    (*(s32 **)((u8 *)(temp_a0) + 0x98)) = &D_801CD120;
    D_800E8920[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = D_801CE630;
    D_800E3C90[*D_8004A7C4] = 12.0f;
    func_800AFA14(temp_a0, &D_8004A7C4);
}
