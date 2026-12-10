#include "common.h"
/* permute.py: 0 words differ (started at 32) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E2790[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EB320[];
void func_801E1590_ovl8(s32 arg0)
{
  s32 temp_v1;
  s32 *new_var;
  s32 temp_v1_2;
  s32 *new_var2;
  if (1)
  {
    new_var2 = D_8004A7C4;
    temp_v1 = *new_var2;
    D_800EA6E0[temp_v1] = D_800E2790[*new_var2];
    ;
  }
  do
  {
    D_800E9AA0[*new_var2] = D_800E5F90[*new_var2];
    if (1)
    {
      temp_v1_2 = *new_var2;
      D_800EA8A0[temp_v1_2] = D_800E6BD0[*new_var2];
      new_var = &(*new_var2);
      if (0)
      {
      }
      D_800E98E0[*new_var] = 0x96;
      D_800E9C60[*new_var2] = 0x20;
      ;
      if (D_800E2790[*new_var2] < ((*D_800E2790) + 20.0f))
      {
        D_800EB320[*new_var2] = 1.0f;
      }
      else
      {
        D_800EB320[*new_var2] = -1.0f;
      }
      D_800DDC50[*new_var2] = 4;
    }
  }
  while (0);
}

