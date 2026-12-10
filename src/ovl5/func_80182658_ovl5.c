#include "common.h"
/* permute.py: 0 words differ (started at 20) */

extern s32 *D_8004A7C4;
extern s32 D_800E8AE0[];
extern s32 D_8012E80C;
s32 func_800A8234(s32, s32, s32);
extern s32 D_8012E810;
void func_80182658_ovl5(s32 arg0, s32 arg1, f32 arg2)
{
  s32 var_v0;
  if ((arg1 == 0) && (arg2 != 0.0f))
  {
    if (D_800E8AE0[*D_8004A7C4] & 6)
    {
      D_8012E80C = func_800A8234(2, 1, 0x3A);
      var_v0 = func_800A8234(2, 1, 0x3B);
      D_8012E810 = var_v0;
    }
    else
    {
      D_8012E80C = func_800A8234(2, 1, 0x33);
      var_v0 = func_800A8234(2, 1, 0x34);
      D_8012E810 = var_v0;
    }
  }
}

