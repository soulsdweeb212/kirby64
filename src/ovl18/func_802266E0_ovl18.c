#include "common.h"

extern f32 D_800D6B14;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
void func_8000B6BC(s32);
s32 func_800AEC70(s32, s32, s32);

void func_802266E0_ovl18(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_800AEC70(0x2D, 0x1E, 0x4F);
    D_800E98E0[temp_v0] = arg0;
    D_800E9AA0[temp_v0] = (s32) ((f32) arg1 * D_800D6B14);
    if (arg2 != 0) {
        func_8000B6BC((s32) ((f32) arg2 * D_800D6B14));
    }
}
