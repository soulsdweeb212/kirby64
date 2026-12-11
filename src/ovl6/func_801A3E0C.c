#include "common.h"
/* permute.py: 1 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
s32 func_8000E324();
s32 func_8019F3B0();
s32 func_801A3980();
void func_801A3E0C(void)
{
  u8 *temp_v0;
  int new_var;
  u8 temp_t0;
  u8 *new_var2;
  ;
  temp_v0 = D_800E1B50[*D_8004A7C4];
  new_var = 0x3D;
  ;
  if (!(*(new_var2 = (u8 *) (((u8 *) temp_v0) + new_var)) -= 1))
  {
    func_801A3980();
    return;
  }
  func_8000E324();
  func_8019F3B0();
}

