#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800EA520[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
void func_801D9718_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800E98E0[*D_8004A7C4] = 0x20;
  D_800E9AA0[*D_8004A7C4] = 0xA;
  D_800EB160[*D_8004A7C4] = 6.0f;
  D_800EA520[*D_8004A7C4] = 0x40;
  D_800EB320[*D_8004A7C4] = 3.0f;
  ;
  if (D_800E8920[*D_8004A7C4] == 1)
  {
    D_800DDC50[*D_8004A7C4] = 0;
    return;
  }
  D_800DDC50[*D_8004A7C4] = 2;
}

