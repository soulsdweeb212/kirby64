#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800AA864(s32, s32);
void func_800AFA14(void);

extern s32 D_801CC064;
extern f32 D_801CE348;

void func_801B6020(s32 arg0) {
    u8 *o = D_800E1B50[*D_8004A7C4];

    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 3;
    *(s32 **)(o + 0x98) = &D_801CC064;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801CE348;
    func_800AA864(0x100C4, 2);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
