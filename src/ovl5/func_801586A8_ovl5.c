#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
s32 func_800AFA14(f32 *);
s32 func_80157C5C_ovl5();
extern f32 D_80196F6C;
void func_801586A8_ovl5(void)
{
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 0x51;
  func_80157C5C_ovl5();
  D_800E6690[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E64D0[temp_v1] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_80196F6C;
  func_800AFA14(D_800E6690);
}

