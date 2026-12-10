#include "common.h"
/* permute.py: 0 words differ (started at 8) */

extern s32 *D_8004A7C4;
extern f32 D_800D70D8;
extern f32 D_800E7B20[];
extern f32 D_800EB160[];
s32 func_801DF3F0_ovl11();
void func_801DF394_ovl11(void)
{
  f32 *new_var2;
  s32 temp_v0;
  float new_var3;
  u8 *new_var;
  ;
  new_var2 = &D_800D70D8;
  new_var3 = D_800EB160[*D_8004A7C4] - D_800E7B20[*D_8004A7C4];
  new_var = 4 + ((u8 *) new_var2);
  *((f32 *) (((u8 *) new_var2) + 4)) = (f32) ((*((f32 *) (((u8 *) (&D_800D70D8)) + 4))) - new_var3);
  func_801DF3F0_ovl11();
}

