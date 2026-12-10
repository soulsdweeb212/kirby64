#include "common.h"
/* permute.py: 0 words differ (started at 45) */

extern s32 *D_8004A7C4;
extern s32 D_800D70B0;
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern f32 D_801E2AB0[];
void func_801DBFAC_ovl11(void)
{
  f32 *temp_v1_2;
  f32 temp_fv0;
  s32 temp_v1;
  D_800E64D0[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E6690[temp_v1] = D_800E6A10[*D_8004A7C4] * 0.5f;
  temp_fv0 = D_801E2AB0[D_800D70B0];
  if (temp_fv0 < (0.5f * 0.0f))
  {
    D_800E6850[*D_8004A7C4] = -temp_fv0;
  }
  else
  {
    D_800E6850[*D_8004A7C4] = temp_fv0;
  }
  temp_v1_2 = &D_800E6850[*D_8004A7C4];
  *temp_v1_2 = (((*temp_v1_2) * 2) + 2.0f) * 0.75f;
}

