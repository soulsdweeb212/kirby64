#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
s32 func_800A9EA4(s32);
s32 func_800AFA14(f32 *);
extern f32 D_8022BC20;
void func_8022389C_ovl18(s32 arg0)
{
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 0;
  func_800A9EA4(0x10158);
  func_800A9EA4(0x10159);
  D_800E6690[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E64D0[temp_v1] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_8022BC20;
  func_800AFA14(D_800E6690);
}

