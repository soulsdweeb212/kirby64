#include "common.h"
/* permute.py: 0 words differ (started at 14) */

extern s32 *D_8004A7C4;
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
void func_801DC3F4_ovl16(void)
{
  s32 temp_v1;
  s32 temp_v1_2;
  s32 temp_v1_3;
  ;
  D_800E4010[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
  if (1 != 0)
  {
    temp_v1_3 = *D_8004A7C4;
    temp_v1_2 = *D_8004A7C4;
    D_800E41D0[temp_v1_2] = D_800EA8A0[temp_v1_2];
  }
  ;
  D_800E4390[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
}

