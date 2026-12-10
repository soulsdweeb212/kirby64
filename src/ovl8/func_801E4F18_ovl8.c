#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
f32 func_800F8824(f32 *arg0, f32 arg1);
f32 func_801E4F18_ovl8(void)
{
  f32 *temp_a0;
  f32 var_fv1;
  s32 new_var;
  s32 temp_v0;
  unsigned int new_var4;
  int new_var3;
  u8 *new_var2;
  {
  }
  temp_v0 = *D_8004A7C4;
  var_fv1 = 0.0f;
  new_var = temp_v0;
  new_var3 = 1;
  new_var4 = 1;
  if (new_var3)
  {
  }
  if (1)
  {
  }
  if ((float) (temp_v0 = 1))
  {
  }
  new_var2 = (u8 *) D_800E1B50[new_var];
  var_fv1 = 0.0f;
  if (D_800E8920[new_var] == new_var4)
  {
    temp_a0 = *((f32 **) (new_var2 + 0x78));
    if (temp_a0 != NULL)
    {
      var_fv1 = func_800F8824(temp_a0, D_800E17D0[new_var]);
    }
  }
  return -var_fv1;
}

