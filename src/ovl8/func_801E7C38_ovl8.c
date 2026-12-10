#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E8920[];
void func_801E7C38_ovl8(s32 arg0)
{
  s32 temp_v0;
  ;
  if (D_800E8920[*D_8004A7C4] == 1)
  {
    D_800DDC50[*D_8004A7C4] = 1 * 0;
    return;
  }
  D_800DDC50[*D_8004A7C4] = 2;
}

