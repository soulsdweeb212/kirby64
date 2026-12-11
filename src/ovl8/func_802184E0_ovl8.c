#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern f32 D_800EA6E0[];
void func_802184E0_ovl8(s32 arg0)
{
  s32 temp_v0;
  temp_v0 = *D_8004A7C4;
  D_800E64D0[temp_v0] = D_800E6A10[temp_v0] * D_800EA6E0[*D_8004A7C4];
  if (1 ^ 0)
  {
  }
}

