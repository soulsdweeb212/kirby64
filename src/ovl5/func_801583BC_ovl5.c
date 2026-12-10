#include "common.h"
/* permute.py: 0 words differ (started at 17) */

extern s32 D_800BE4F8;
extern u8 D_8012E7C0[];
s32 func_80158294_ovl5();
void func_801583BC_ovl5(void)
{
  int new_var;
  func_80158294_ovl5();
  new_var = (*((s32 *) (((u8 *) D_8012E7C0) + 0x2C))) == 0;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x2C)) = (s32) ((*((s32 *) (((u8 *) D_8012E7C0) + 0x2C))) - 1);
  if (new_var)
  {
    *((s32 *) (((u8 *) D_8012E7C0) + 0x2C)) = 0x7FFFFFFF;
    D_800BE4F8 = 2;
  }
}

