#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
s32 func_80199628();
void func_801F78E4_ovl8(void)
{
  s32 temp_v0;
  ;
  if ((D_800E9FE0[*D_8004A7C4] == 0) && (D_800EA1A0[*D_8004A7C4] != 0))
  {
    D_800DDC50[*D_8004A7C4] = 5;
  }
  else
  {
    D_800DDC50[*D_8004A7C4] = 4;
  }
  func_80199628();
}

