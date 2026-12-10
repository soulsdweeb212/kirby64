#include "common.h"
/* permute.py: 0 words differ (started at 18) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_801C8CB4;
void func_801FAE40_ovl8(s32 arg0, s32 arg1, f32 arg2)
{
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  if ((arg1 == 0) && (((s32) arg2) == 1))
  {
    *((s32 **) (new_var + 0x8C)) = &D_801C8CB4;
  }
}

