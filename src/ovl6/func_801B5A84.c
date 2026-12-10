#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];

void func_801B5A84(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        D_800E3210[*D_8004A7C4] = 13.0f;
        D_800E3750[*D_8004A7C4] = -0.5f;
        D_800E3C90[*D_8004A7C4] = 13.0f;
    }
}
