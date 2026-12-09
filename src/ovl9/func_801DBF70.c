#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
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
extern s32 func_800AEC08(s32, s32, s32);

void func_801DBF70(s32 arg0, f32 arg1) {
    s32 n;

    n = func_800AEC08(0x18, 0x1E, 0x3C);
    D_800E76C0[n] = 0xFF;
    D_800E7730[n] = 1;
    D_800E77A0[n] = 2;
    D_800E7880[n] = arg0;
    D_800E5F90[n] = D_800E6150[n] = D_800E5F90[*D_8004A7C4];
    D_800E6BD0[n] = D_800E6D90[n] = D_800E6BD0[*D_8004A7C4];
    D_800E25D0[n] = D_800E2B10[n] = D_800E25D0[*D_8004A7C4];
    D_800E2790[n] = D_800E2CD0[n] = D_800E2790[*D_8004A7C4] + arg1;
    D_800E2950[n] = D_800E2E90[n] = D_800E2950[*D_8004A7C4];
    D_800E0D50[n] = *D_8004A7C4;
    D_800E8E60[n] = 0;
}
