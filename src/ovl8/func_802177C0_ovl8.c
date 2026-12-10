#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
s32 func_80217834_ovl8();
extern s32 D_801CCE50;
void func_802177C0_ovl8(void)
{
  u8 *new_var2;
  u8 *new_var;
  s32 temp_v0;
  temp_v0 = *D_8004A7C4;
  ;
  do
  {
  }
  while (0);
  if (*D_8004A7C4)
  {
  }
  new_var2 = (u8 *) D_800E1B50[temp_v0];
  new_var = new_var2;
  D_800DDFD0[temp_v0] = 1;
  *((s32 **) (new_var - -0x98)) = &D_801CCE50;
  func_80217834_ovl8();
  D_800DDC50[*D_8004A7C4] = (temp_v0 = 0);
}

