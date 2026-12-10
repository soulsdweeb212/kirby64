#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_80201404_ovl8(void)
{
  f32 *temp_v1;
  f32 temp_fv0;
  f32 var_fv1;
  s32 temp_v0;
  s32 new_var;
  new_var = *D_8004A7C4;
  temp_v0 = new_var;
  new_var = temp_v0 && temp_v0;
  if (new_var)
  {
  }
  temp_fv0 = D_800E3210[temp_v0];
  temp_v1 = &D_800E3750[temp_v0];
  if (temp_fv0 < 0.0f)
  {
    var_fv1 = -temp_fv0;
  }
  else
  {
    var_fv1 = temp_fv0;
  }
  if (D_800E3C90[temp_v0] <= var_fv1)
  {
    *temp_v1 = -(*temp_v1);
  }
}

