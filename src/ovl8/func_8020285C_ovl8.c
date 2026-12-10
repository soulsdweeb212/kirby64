#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
s32 func_800AFA14(f32 *);
void func_8020285C_ovl8(s32 arg0)
{
  s32 temp_v0;
  s32 temp_v0_2;
  D_800DDFD0[*D_8004A7C4] = 1;
  temp_v0 = *D_8004A7C4;
  temp_v0_2 = *D_8004A7C4;
  D_800E64D0[temp_v0] = D_800E6A10[temp_v0] * (-3.0f);
  temp_v0_2 = *D_8004A7C4;
  D_800E6690[temp_v0_2] = D_800E6A10[*D_8004A7C4] * 0.125f;
  func_800AFA14(D_800E6A10);
}

