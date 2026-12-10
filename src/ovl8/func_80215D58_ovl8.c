#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
s32 func_800AA018(s32, s32 **);
s32 func_800AFA14();
extern s32 D_801CCD0C;
void func_80215D58_ovl8(s32 arg0)
{
  s32 temp_v0;
  s32 new_var2;
  u8 *new_var;
  s32 temp_v0_2;
  new_var2 = *D_8004A7C4;
  temp_v0 = *D_8004A7C4;
  if (1)
  {
    D_800DDFD0[temp_v0] = 0;
    new_var = D_800E1B50[temp_v0];
    *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CCD0C;
  }
  temp_v0_2 = new_var2;
  do
  {
  }
  while (0);
  D_800E64D0[*D_8004A7C4] = 2.0f * D_800E6A10[*D_8004A7C4];
  func_800AA018(0x10007, &D_8004A7C4);
  func_800AFA14();
}

