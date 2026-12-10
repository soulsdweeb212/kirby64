#include "common.h"
/* permute.py: 0 words differ (started at 14) */

extern s32 *D_8004A7C4;
extern unsigned int D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E8920[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
void func_801FA704_ovl8(s32 arg0);
void func_801FB190_ovl8(s32 arg0)
{
  s32 temp_v0;
  ;
  if (D_800E8920[*D_8004A7C4] == 1)
  {
    if (D_800E9AA0[*D_8004A7C4] != 0)
    {
      D_800DDC50[*D_8004A7C4] = 1;
    }
    else
    {
      D_800DDC50[*D_8004A7C4] = 0;
    }
    temp_v0 = D_800DE510[*D_8004A7C4];
    func_800B1EC8(temp_v0, func_801FA704_ovl8);
  }
}

