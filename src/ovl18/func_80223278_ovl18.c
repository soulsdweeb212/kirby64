#include "common.h"
/* permute.py: 0 words differ (started at 5) */

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E8920[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
void func_802228F8_ovl18(s32 arg0);
void func_80223278_ovl18(s32 arg0)
{
  s32 temp_v0;
  ;
  if ((D_800E9AA0[*D_8004A7C4] != 0) && ((((u32) D_800DD8D0[*D_8004A7C4]) >> 0x1E) != 0))
  {
    if (D_800E8920[*D_8004A7C4] == 0)
    {
      D_800DDC50[*D_8004A7C4] = 2;
    }
    else
    {
      D_800DDC50[*D_8004A7C4] = 4;
    }
    temp_v0 = D_800DE510[*D_8004A7C4];
    func_800B1EC8(temp_v0, func_802228F8_ovl18);
  }
}

