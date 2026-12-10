#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
void func_801EBDB8_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800E98E0[*D_8004A7C4] = 2;
  ;
  if (D_800E8920[*D_8004A7C4] == 1)
  {
    D_800DDC50[*D_8004A7C4] = 0;
    return;
  }
  D_800DDC50[*D_8004A7C4] = 2;
}

