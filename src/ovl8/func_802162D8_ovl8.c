#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
s32 func_8019A900(s32 *);
void func_802162D8_ovl8(s32 arg0)
{
  u8 temp_v0;
  s32 sp20;
  u8 *sp1C;
  sp1C = D_800E1B50[*D_8004A7C4];
  if ((func_8019A900(&sp20) != 0) && (((f32) sp20) != D_800E6A10[*D_8004A7C4]))
  {
    temp_v0 = *((u8 *) (((u8 *) sp1C) + 0x3C));
    if (temp_v0 == 0)
    {
      *((u8 *) (((u8 *) sp1C) + 0x3C)) = (u8) (temp_v0 + 1);
 if (0) { }
    }
  }
}
