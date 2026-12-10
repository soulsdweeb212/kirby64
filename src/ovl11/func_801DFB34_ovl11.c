#include "common.h"
/* permute.py: 0 words differ (started at 22) */

extern s32 *D_8004A7C4;
extern f32 D_800E2090[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9560[];
extern f32 D_801E2DAC;
void func_801DFB34_ovl11(void)
{
  s32 temp_v1;
  s32 temp_v1_2;
  s32 temp_v1_3;
  D_800E6690[*D_8004A7C4] = .0f;
  temp_v1 = *D_8004A7C4;
  D_800E64D0[temp_v1] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_801E2DAC;
  ;
  do
  {
    D_800E2090[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
  }
  while (0);
  temp_v1_3 = *D_8004A7C4;
  D_800E2410[temp_v1_3] = D_800E2950[*D_8004A7C4];
  D_800E9560[*D_8004A7C4] = 1;
}

