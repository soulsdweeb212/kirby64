#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern s32 D_800E8AE0[];

extern f32 D_8021D018;
extern f32 D_8021D01C;

void func_801E54D0_ovl8(s32 arg0) {
    D_800E64D0[*D_8004A7C4] *= 0.5f;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800E3210[*D_8004A7C4] = 0.0f;
        D_800E3750[*D_8004A7C4] = D_8021D018;
        D_800E3C90[*D_8004A7C4] = 5.0f;
        return;
    }
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = D_8021D01C;
    D_800E3C90[*D_8004A7C4] = 10.0f;
}
