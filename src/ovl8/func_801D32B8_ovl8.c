#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern f32 D_800E3C90[];
extern s32 D_800E8AE0[];
void func_801D32B8_ovl8(s32 arg0)
{
  f32 var_fv0;
  f32 var_fv0_2;
  f32 var_fv0_3;
  s32 temp_v0;
  s32 *new_var;
  s32 temp_v1;
  ;
  ;
  if ((D_800E8AE0[*D_8004A7C4] & 1) != 0)
  {
    var_fv0 = 4.0f;
  }
  else
  {
    var_fv0 = 16.0f;
  }
  if (var_fv0 < 0.0f)
  {
    if ((D_800E8AE0[*D_8004A7C4] & 1) != 0)
    {
      var_fv0_2 = 4.0f;
    }
    else
    {
      var_fv0_2 = 16.0f;
    }
    D_800E3C90[*D_8004A7C4] = -var_fv0_2;
    return;
  }
  new_var = D_800E8AE0;
  if ((new_var[*D_8004A7C4] & 1) != 0)
  {
    var_fv0_3 = 4.0f;
  }
  else
  {
    var_fv0_3 = 16.0f;
  }
  D_800E3C90[*D_8004A7C4] = var_fv0_3;
}

