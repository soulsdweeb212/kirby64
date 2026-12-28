#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_800B3520(void);

extern s32 D_801CC0D0;
void func_801B6A14(s32 arg0) {
    u8 *o = D_800E1B50[*D_8004A7C4];

    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 2;
    *(s32 **)(o + 0x98) = &D_801CC0D0;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B3520();
    D_800E3210[*D_8004A7C4] = 4.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E3C90[*D_8004A7C4] = 4.0f;
    func_800A9EA4(0x100C5);
    func_800AFA14();
}
