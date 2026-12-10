#include "common.h"
/* permute.py: 0 words differ (started at 12) */

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_801B33E8(s32 arg0)
{
  s32 temp_v1;
  s32 *new_var;
  s32 temp_v1_2;
  new_var = &(*D_8004A7C4);
  ;
  D_800EA6E0[*new_var] = D_800E2790[*new_var] - 40.0f;
  do
  {
    temp_v1_2 = *new_var;
    D_800EA8A0[temp_v1_2] = D_800E2790[*new_var];
  }
  while (0);
}

