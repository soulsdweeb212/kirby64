#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
s32 func_801696F0_ovl5(s32);
s32 func_8016BD24_ovl5(s32, s32 *);
extern f32 D_80197278;
void func_8016BB40_ovl5(s32 arg0)
{
  f32 temp_fv0;
  s32 new_var;
  s32 temp_v0;
  s32 temp_v1;
  new_var = *D_8004A7C4;
  temp_v0 = new_var;
  if (D_8004A7C4)
  {
  }
  new_var = arg0;
  temp_v1 = D_800E98E0[temp_v0];
  if ((temp_v1 != 0) && (temp_v1 == 1))
  {
    D_800E17D0[temp_v0] = (temp_fv0 = D_800E6A10[temp_v0] * D_80197278);
    D_800E41D0[*D_8004A7C4] = temp_fv0;
    func_8016BD24_ovl5(0, D_8004A7C4);
  }
  func_801696F0_ovl5(new_var);
}

