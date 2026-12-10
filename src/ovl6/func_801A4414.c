#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_801A4414(s32 arg0)
{
  s32 temp_v0;
  int new_var;
  temp_v0 = *D_8004A7C4;
  new_var = 2;
  func_800A7F74(3, new_var, 0x77, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[temp_v0]);
}

