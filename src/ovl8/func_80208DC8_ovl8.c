#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_801CC628;

void func_80208DC8_ovl8(s32 arg0) {
    u8 *obj = D_800E1B50[*D_8004A7C4];

    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    *(s32 **)(obj + 0x98) = &D_801CC628;
}
