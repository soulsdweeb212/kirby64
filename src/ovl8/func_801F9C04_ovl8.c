#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
s32 func_800AA864(s32, s32, f32 *);
s32 func_800AFA14();
extern f32 D_8021D968;
void func_801F9C04_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800E9C60[*D_8004A7C4] = 0;
  D_800E9E20[*D_8004A7C4] = 0;
  D_800DDFD0[*D_8004A7C4] = 3;
  D_800E6690[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_8021D968;
  func_800AA864(0x100AC, 1, D_800E6690);
  D_800E9E20[*D_8004A7C4] = 1;
  func_800AFA14();
  if (!D_8004A7C4)
  {
  }
}

