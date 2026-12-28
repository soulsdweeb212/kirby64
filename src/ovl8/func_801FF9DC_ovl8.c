#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CC310;
extern f32 D_8021D9DC;
void func_801FF9DC_ovl8(s32 arg0) {
    u8 *p;
    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8021D9DC;
    *(s32 **)(p + 0x98) = &D_801CC310;
    func_800A9EA4(0x10158);
    func_800A9EA4(0x10159);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
    func_800AFA14();
}
