#include "common.h"

extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
s32 func_800AEC08(s32, s32, s32);

void func_801E0A74_ovl16(void) {
    s32 temp_v0;

    temp_v0 = func_800AEC08(0x19, 0x1E, 0x50);
    D_800E76C0[temp_v0] = 0xFF;
    D_800E7730[temp_v0] = 2;
    D_800E77A0[temp_v0] = 6;
    D_800E7880[temp_v0] = 0;
    D_800E25D0[temp_v0] = 0.0f;
    D_800E2B10[temp_v0] = 0.0f;
    D_800E2790[temp_v0] = 0.0f;
    D_800E2CD0[temp_v0] = 0.0f;
    D_800E2950[temp_v0] = 0.0f;
    D_800E2E90[temp_v0] = 0.0f;
    D_800E8E60[temp_v0] = 1;
}
