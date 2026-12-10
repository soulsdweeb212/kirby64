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
void func_801E0D0C_ovl8(s32 arg0)
{
  s32 temp_v1;
  s32 temp_v1_2;
  s32 new_var;
  s32 temp_v1_3;
  s32 temp_v1_4;
  new_var = *D_8004A7C4;
  temp_v1 = *D_8004A7C4;
  D_800EA6E0[new_var] = D_800E2790[*D_8004A7C4];
  if (D_8004A7C4)
  {
  }
  temp_v1_2 = *D_8004A7C4;
  D_800E9AA0[temp_v1_2] = D_800E5F90[*D_8004A7C4];
  do
  {
  }
  while (0);
  temp_v1_3 = *D_8004A7C4;
  new_var = *D_8004A7C4;
  D_800EA8A0[temp_v1_3] = D_800E6BD0[temp_v1_3];
  temp_v1_4 = 0x20;
  D_800E98E0[*D_8004A7C4] = 0x96;
  do
  {
  }
  while (0);
  D_800E9C60[*D_8004A7C4] = temp_v1_4;
  ;
  if (D_800E2790[*D_8004A7C4] < ((*D_800E2790) + 20.0f))
  {
    D_800EB320[*D_8004A7C4] = 1.0f;
  }
  else
  {
    D_800EB320[*D_8004A7C4] = -1.0f;
  }
  D_800DDC50[*D_8004A7C4] = 1;
}

