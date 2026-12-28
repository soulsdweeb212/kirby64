#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
void func_800AFA14(u8 *, s32 **);
extern s32 D_801CCBEC;
void func_801BB248(s32 arg0) {
    u8 *obj = D_800E1B50[*D_8004A7C4];
    s32 i;

    D_800DDFD0[*D_8004A7C4] = 4;
    *(s32 **)(obj + 0x98) = &D_801CCBEC;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 5.5f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 5.5f;
    D_800E3210[*D_8004A7C4] = -7.5f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 7.5f;
    func_800AFA14(obj, &D_8004A7C4);
}
