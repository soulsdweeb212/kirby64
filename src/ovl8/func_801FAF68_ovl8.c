#include "common.h"
/* permute.py: 0 words differ (started at 8) */

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_801FA704_ovl8(s32 arg0);
void func_801FAF68_ovl8(s32 arg0)
{
  s32 temp_v0;
  ;
  if (((((u32) D_800DD8D0[*D_8004A7C4]) >> 0x1E) != 0) && (D_800E9E20[*D_8004A7C4] != 0))
  {
    D_800DDC50[*D_8004A7C4] = 0;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FA704_ovl8);
  }
}

