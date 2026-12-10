#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern f32 D_800E64D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
s32 func_8019A900(s32 *);
void func_8021A2B8_ovl8(void)
{
  f32 var_fv1;
  f32 sp24;
  s32 sp1C;
  if ((*D_800E64D0) < 0.0f)
  {
    var_fv1 = -(*D_800E64D0);
  }
  else
  {
    var_fv1 = *D_800E64D0;
  }
  sp24 = var_fv1;
  if (func_8019A900(&sp1C) != 0)
  {
    if (((f32) sp1C) == 1.0f)
    {
      D_800E9AA0[*D_8004A7C4] = 1;
    }
    else
    {
      D_800E9AA0[*D_8004A7C4] = -1;
    }
  }
  else
  {
    D_800E9AA0[*D_8004A7C4] = -1;
  }
  if (sp24 < 2.0f)
  {
    D_800E98E0[*D_8004A7C4] = 1;
    return;
  }
  if (sp24 <= 5.0f)
  {
    D_800E98E0[*D_8004A7C4] = 2;
    return;
  }
  D_800E98E0[*D_8004A7C4] = 3;
}

