#include "common.h"
/* permute.py: 0 words differ (started at 8) */

extern s32 *D_8004A7C4;
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern f32 D_8021D154;
void func_801E9A28_ovl8(s32 arg0)
{
  s32 *new_var;
  s32 temp_v1;
  ;
  new_var = D_800E8AE0;
  if ((D_800E98E0[*D_8004A7C4] != 0) && (new_var[*D_8004A7C4] & 1))
  {
    D_800E3750[*D_8004A7C4] = D_8021D154;
    D_800E3C90[*D_8004A7C4] = 5.0f;
  }
}

