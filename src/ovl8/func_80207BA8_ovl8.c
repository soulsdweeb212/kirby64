#include "common.h"
/* permute.py: 0 words differ (started at 25) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_801CC550;
extern f32 D_8021DAD0;
void func_80207BA8_ovl8(s32 arg0)
{
  u8 *new_var;
  u8 *new_var2;
  s32 temp_a0;
  s32 temp_a0_2;
  new_var2 = (u8 *) D_800E1B50[*D_8004A7C4];
  new_var = new_var2 + 0x98;
  temp_a0 = *D_8004A7C4;
  D_800E3750[temp_a0] = 0.0f;
  temp_a0_2 = *D_8004A7C4;
  D_800E3210[temp_a0_2] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_8021DAD0;
  *((s32 **) new_var) = &D_801CC550;
}

