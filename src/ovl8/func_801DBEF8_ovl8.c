#include "common.h"
/* permute.py: 0 words differ (started at 12) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern unsigned int D_800E8920[];
void func_801DBEF8_ovl8(s32 arg0)
{
  s32 temp_v0;
  if (1)
  {
    ;
  }
  if (D_800E8920[*D_8004A7C4] == 1)
  {
    D_800DDC50[*D_8004A7C4] = 0;
    return;
  }
  D_800DDC50[*D_8004A7C4] = 1;
}

