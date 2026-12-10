#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_800FF200(s32);
void func_8019BBEC(void)
{
  s32 temp_a0;
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  temp_a0 = *((s32 *) (new_var + 0x80));
  if (temp_a0 != 0)
  {
    func_800FF200(temp_a0);
  }
}

