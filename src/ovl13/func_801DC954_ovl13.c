#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern s16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern u8 func_801E2F68[];
void func_800A4270(void *, s32);
s32 func_800AEC08(s32, s32, s32);
void func_800B1900(u16);

s32 func_801DC954_ovl13(void) {
    s32 i = func_800AEC08(0x19, 0x1E, 0x50);

    if (i >= 0x3C || i == -1) {
        func_800A4270(func_801E2F68 + 0x80, i);
        func_800B1900(i);
        return -1;
    }
    D_800E76C0[i] = 0xFF;
    D_800E7730[i] = 2;
    D_800E77A0[i] = 3;
    D_800E7880[i] = 2;
    D_800E25D0[i] = D_800E2B10[i] = D_800E25D0[*D_8004A7C4];
    D_800E2790[i] = D_800E2CD0[i] = D_800E2790[*D_8004A7C4] + 160.0f;
    D_800E2950[i] = D_800E2E90[i] = D_800E2950[*D_8004A7C4];
    D_800E8E60[i] = 0;
    D_800E5F90[i] = D_800E6150[i] = D_800E5F90[*D_8004A7C4];
    D_800E6BD0[i] = D_800E6D90[i] = D_800E6BD0[*D_8004A7C4];
    return i;
}
