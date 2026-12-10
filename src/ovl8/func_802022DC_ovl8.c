#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_80201E40_ovl8(s32 arg0);
void func_802022DC_ovl8(s32 arg0)
{
  s32 temp_v1;
  ;
  if (D_800E9E20[*D_8004A7C4] != 0)
  {
    D_800DDC50[*D_8004A7C4] = 2;
    if (1)
    {
      temp_v1 = D_800DE510[*D_8004A7C4];
      func_800B1EC8(temp_v1, func_80201E40_ovl8);
    }
  }
}

