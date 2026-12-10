#include "common.h"
/* permute.py: 0 words differ (started at 10) */

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8AE0[];
extern f32 D_801CE24C;
extern f32 D_801CE250;
void func_801AF9F8(s32 arg0)
{
  float new_var;
  s32 temp_v1;
  s32 **new_var2;
  ;
  if (D_800E3210[*D_8004A7C4] < 0.0f)
  {
    if (D_800E8AE0[*D_8004A7C4] & 1)
    {
      D_800E3750[*D_8004A7C4] = D_801CE24C;
      D_800E3C90[*D_8004A7C4] = 7.0f;
      return;
    }
    new_var2 = &D_8004A7C4;
    D_800E3750[*D_8004A7C4] = D_801CE250;
    D_800E3C90[*(*new_var2)] = (new_var = 14.0f);
  }
}

