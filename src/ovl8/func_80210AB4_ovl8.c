#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
s32 func_8019A900(s32 *);
void func_8019BE9C(s32);
void func_80210AB4_ovl8(s32 arg0)
{
  u8 *sp1C;
  s32 sp20;
  u8 *temp_v1;
  temp_v1 = D_800E1B50[*D_8004A7C4];
  if ((*((u8 *) (((u8 *) temp_v1) + 0x3C))) == 0)
  {
    sp1C = temp_v1;
    if ((func_8019A900(&sp20) != 0) && (((f32) sp20) != D_800E6A10[*D_8004A7C4]))
    {
      *((u8 *) (((u8 *) sp1C) + 0x3C)) = (u8) ((*((u8 *) (((u8 *) sp1C) + 0x3C))) + 1);
    }
  }
  func_8019BE9C(1);
}

