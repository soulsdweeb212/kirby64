#include "common.h"
/* permute.py: 0 words differ (started at 14) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
extern s32 func_801B57A0;
void func_801B6130(s32 arg0)
{
  u8 *new_var;
  s32 temp_v1;
  ;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  if (((*((u8 *) (new_var + 0x3C))) == 0) && (D_800E9E20[*D_8004A7C4] != 0))
  {
    D_800DDC50[*D_8004A7C4] = 0;
    func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801B57A0);
  }
  if (1)
  {
  }
}

