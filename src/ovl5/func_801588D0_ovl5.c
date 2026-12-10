#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800E9720[];
s32 func_8022E58C(s32);
void func_801588D0_ovl5(s32 arg0)
{
  s32 *temp_v0;
  s32 temp_a0;
  s32 temp_v1;
  temp_v0 = &D_800E9720[*D_8004A7C4];
  temp_v1 = *temp_v0;
  temp_a0 = temp_v1 == 0;
  *temp_v0 = temp_v1 - 1;
  if (temp_a0 != 0)
  {
    temp_v1 = temp_a0;
    func_8022E58C(temp_v1);
  }
}

