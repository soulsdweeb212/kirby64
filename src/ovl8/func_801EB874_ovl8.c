#include "common.h"
/* permute.py: 0 words differ (started at 3) */

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern s32 D_800E83E0[];
extern s32 D_800E9FE0[];
s32 func_8019F410(s32);
void func_801EB874_ovl8(s32 arg0)
{
  s32 temp_v0;
  func_8019F410(*((s32 *) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 8)));
  temp_v0 = *D_8004A7C4;
  if (D_800E83E0[*D_8004A7C4] != 0)
  {
    D_800E9FE0[*D_8004A7C4] = 1;
  }
}

