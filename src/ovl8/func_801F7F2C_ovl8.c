#include "common.h"
/* permute.py: 0 words differ (started at 23) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9E20[];
s32 func_800B1EC8(s32, s32 *, f32 *, f32 *);
extern f32 D_8021D934;
extern s32 func_801F7A08_ovl8;
void func_801F7F2C_ovl8(s32 arg0)
{
  s32 *new_var2;
  int new_var;
  s32 temp_v0;
  temp_v0 = *D_8004A7C4;
  if ((D_800E9E20[*D_8004A7C4] != 0) && (D_800E3210[*D_8004A7C4] < 0.25f))
  {
    new_var = 2;
    D_800E3750[*D_8004A7C4] = 0.0f;
    ;
    if (0)
    {
    }
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8021D934;
    new_var2 = D_8004A7C4;
    do
    {
      D_800DDC50[*new_var2] = new_var;
    }
    while (0);
    func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801F7A08_ovl8, D_800E3750, D_800E3210);
  }
}

