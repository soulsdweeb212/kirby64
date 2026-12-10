#include "common.h"
/* permute.py: 0 words differ (started at 13) */

extern s32 *D_8004A7C4;
extern s32 D_800D70A0;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern f32 D_800E7B20[];
extern s32 D_800E9FE0[];
void func_800B1EC8(s32, void *);
void func_801E1590_ovl11(s32 arg0);
void func_801E1CD4_ovl11(s32 arg0)
{
  s32 *new_var2;
  s32 temp_a0;
  s32 temp_v1;
  s32 *new_var;
  if ((D_800D70A0 ^ 0) == 1)
  {
    new_var = D_8004A7C4;
    ;
    ;
    new_var = &(*D_8004A7C4);
    if ((D_800E9FE0[D_800E0D50[*new_var]] == 0) && (D_800E7B20[D_800E0D50[*new_var]] != ((float) .0f)))
    {
      D_800DDC50[*new_var] = 1;
      new_var2 = new_var;
      func_800B1EC8(D_800DE510[*new_var2], func_801E1590_ovl11);
    }
  }
}

