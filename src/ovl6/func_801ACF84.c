#include "common.h"
/* permute.py: 3 words differ (started at 12) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_801A3E80(s32);
void func_801ACF84(s32 arg0)
{
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  *((s8 *) (new_var + 0x43)) = 1;
  func_801A3E80(arg0);
}

