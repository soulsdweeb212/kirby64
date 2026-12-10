#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern f32 D_800E17D0[];
extern f32 D_800E2790[];
extern f32 D_800E41D0[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern u8 D_800E7730[];
void func_800F88C8(s32 *arg0, s32 arg1, f32 arg2);
void func_800F8E6C(s32);
s32 func_8019B164();
void func_80198CA8(void)
{
  f32 sp1C;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 var_v1;
  temp_v0 = *D_8004A7C4;
  var_v1 = *D_8004A7C4;
  sp1C = D_800E2790[temp_v0];
  func_800F88C8((s32 *) D_800DE350[temp_v0], D_800E5F90[temp_v0], D_800E6BD0[temp_v0]);
  D_800E2790[*D_8004A7C4] = sp1C;
  var_v1 = *D_8004A7C4;
  if ((D_800E7730[var_v1] != 6) && (D_800E6A10[var_v1] == 0.0f))
  {
    func_8019B164();
    var_v1 = *D_8004A7C4;
  }
  func_800F8E6C(D_800DE350[var_v1]);
  temp_v0_2 = *D_8004A7C4;
  D_800E41D0[temp_v0_2] = D_800E17D0[*D_8004A7C4];
}

