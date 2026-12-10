#include "common.h"
/* permute.py: 0 words differ (started at 9) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
s32 func_8019A900(s32 *);
void func_80217098_ovl8(s32 arg0)
{
  unsigned long new_var;
  s32 sp28;
  u8 *sp24;
  s32 *temp_v0_2;
  s32 temp_v1;
  u8 temp_v0;
  sp24 = D_800E1B50[*D_8004A7C4];
  if ((func_8019A900(&sp28) != 0) && (((f32) sp28) != D_800E6A10[*D_8004A7C4]))
  {
    temp_v0 = *((u8 *) (((u8 *) sp24) + 0x3C));
    new_var = temp_v0;
    if (!new_var)
    {
      *((u8 *) (((u8 *) sp24) + 0x3C)) = (u8) (new_var + 1);
    }
  }
  temp_v0_2 = &D_800E9E20[*D_8004A7C4];
  temp_v1 = *temp_v0_2;
  if (temp_v1 > 0)
  {
    *temp_v0_2 = temp_v1 - 1;
  }
}

