#include "common.h"
/* permute.py: 0 words differ (started at 8) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E25D0[];
extern s32 D_800E9560[];
s32 func_800AA018(s32);
s32 func_800AFA14(s32 *);
void func_80221934_ovl18(s32 arg0)
{
  s32 *temp_v0_2;
  s32 temp_v0;
  D_800DDFD0[*D_8004A7C4] = 0;
  func_800AA018(0x1017C);
  temp_v0 = *D_8004A7C4;
  if (((f32) D_800E9560[*D_8004A7C4]) == (-1.0f))
  {
    D_800E25D0[*D_8004A7C4] = -64.0f;
  }
  else
  {
    D_800E25D0[*D_8004A7C4] = 64.0f;
  }
  temp_v0_2 = &D_800E9560[*D_8004A7C4];
  *temp_v0_2 = -(*temp_v0_2);
  func_800AFA14(D_800E9560);
}

