#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E9AA0[];
void func_800A7678(s32);

s32 func_801ACCA0(s32, s32, f32, f32);
s32 func_801AE940(s32, f32, f32);

void func_8022309C_ovl18(s32 arg0, s32 arg1, f32 arg2) {
    s32 temp_v0;

    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        func_801ACCA0(0x2F, 0, 64.0f, 0.0f);
        temp_v0 = func_801AE940(5, 0.0f, -40.0f);
        D_800E41D0[temp_v0] = D_800E41D0[*D_8004A7C4];
        D_800E48D0[temp_v0] = 2.0f;
        D_800E4710[temp_v0] = 2.0f;
        D_800E4550[temp_v0] = 2.0f;
        func_800A7678(0x97);
        D_800E9AA0[*D_8004A7C4] = 1;
    }
}
