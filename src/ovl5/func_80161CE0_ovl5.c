#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E41D0[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];

void func_80161CE0_ovl5(s32 arg0) {
    f32 temp_fv0;
    s32 temp_v0;
    temp_v0 = D_800E0D50[*D_8004A7C4];
    D_800E5F90[*D_8004A7C4] = D_800E5F90[temp_v0];
    temp_fv0 = D_800E6BD0[temp_v0];
    D_800E6BD0[*D_8004A7C4] = temp_fv0;
    D_800E6D90[*D_8004A7C4] = temp_fv0;
    D_800E6A10[*D_8004A7C4] = D_800E6A10[temp_v0];
    D_800E41D0[*D_8004A7C4] = D_800E41D0[temp_v0];
}
