#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
s32 func_801AE73C(s32 arg0, f32 arg1, f32 arg2, f32 arg3);
s32 func_801AE7E0(s32 arg0)
{
  f32 temp_fv0;
  s32 temp_a1;
  s32 temp_v0;
  s32 temp_v0_2;
  temp_v0_2 = *D_8004A7C4;
  temp_a1 = D_800E5F90[*D_8004A7C4];
  temp_v0 = func_801AE73C(arg0, D_800E25D0[temp_v0_2], D_800E2790[temp_v0_2], D_800E2950[temp_v0_2]);
  if (temp_v0 == (-1))
  {
    return -1;
  }
  temp_a1 = D_800E5F90[*D_8004A7C4];
  D_800E6150[temp_v0] = temp_a1;
  D_800E5F90[temp_v0] = temp_a1;
  temp_fv0 = D_800E6BD0[*D_8004A7C4];
  D_800E6D90[temp_v0] = temp_fv0;
  D_800E6BD0[temp_v0] = temp_fv0;
  return temp_v0;
}

