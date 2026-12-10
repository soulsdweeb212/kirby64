#include "common.h"
/* permute.py: 0 words differ (started at 13) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
s32 func_80217834_ovl8();
extern s32 D_801CCE98;
void func_80217C74_ovl8(void)
{
  int new_var2;
  u8 *new_var;
  s32 temp_v0;
  new_var2 = *D_8004A7C4;
  temp_v0 = new_var2;
  new_var2 = 4;
  do
  {
    D_800DDFD0[temp_v0] = new_var2;
    *((s32 **) ((new_var = (u8 *) D_800E1B50[temp_v0]) + 0x98)) = &D_801CCE98;
    func_80217834_ovl8();
    D_800DDC50[*D_8004A7C4] = 3;
  }
  while (0);
}

