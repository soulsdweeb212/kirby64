#include "common.h"

extern s32 D_800DDC50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E8E60[];
s32 func_800AEC08(s32, s32, s32);

s32 func_801AE73C(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    s32 temp_v0;

    temp_v0 = func_800AEC08(0x1B, 0x3C, 0x4A);
    if (temp_v0 == -1) {
        return -1;
    }
    D_800DDC50[temp_v0] = arg0;
    D_800E25D0[temp_v0] = arg1;
    D_800E2790[temp_v0] = arg2;
    D_800E2950[temp_v0] = arg3;
    D_800E8E60[temp_v0] = 1;
    return temp_v0;
}
