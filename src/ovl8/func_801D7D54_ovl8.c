#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
extern s32 func_801D7838_ovl8;
void func_801D7D54_ovl8(s32 arg0)
{
  s32 new_var;
  s32 temp_a0;
  s32 temp_v1;
  new_var = *D_8004A7C4;
  temp_v1 = new_var;
  if (1)
  {
    new_var = temp_v1;
    temp_a0 = D_800E9E20[temp_v1];
    if (temp_a0 != 1)
    {
      if (temp_a0 == 0xA)
      {
        D_800E98E0[temp_v1] = 0x1E;
        D_800DDC50[*D_8004A7C4] = 4;
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801D7838_ovl8);
      }
    }
    else
    {
      D_800E98E0[new_var] = 0x1E;
      D_800DDC50[*D_8004A7C4] = 3;
      func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801D7838_ovl8);
    }
  }
}

