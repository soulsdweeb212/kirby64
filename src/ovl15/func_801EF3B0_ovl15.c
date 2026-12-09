#include "common.h"

extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern s32 D_800E8E60[];

void func_801EF3B0_ovl15(s32 arg0, s32 arg1) {
    D_800E6BD0[arg0] = D_800E6BD0[arg1];
    D_800E5F90[arg0] = D_800E5F90[arg1];
    D_800E2790[arg0] = D_800E2790[arg1];
    D_800E6D90[arg0] = D_800E6D90[arg1];
    D_800E6150[arg0] = D_800E6150[arg1];
    D_800E2CD0[arg0] = D_800E2CD0[arg1];
    D_800E6A10[arg0] = D_800E6A10[arg1];
    D_800E4010[arg0] = D_800E4010[arg1];
    D_800E41D0[arg0] = D_800E41D0[arg1];
    D_800E4390[arg0] = D_800E4390[arg1];
    D_800E8E60[arg0] = 0;
}
