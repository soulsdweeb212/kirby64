#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
void func_800AFA14(void);
s32 func_80157C5C_ovl5();
s32 func_80157E38_ovl5(s32, f32 *);
extern f32 D_80196F5C;
void func_80158410_ovl5(s32 arg0)
{
  s32 temp_v1;
  func_80157C5C_ovl5();
  D_800E6690[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E64D0[temp_v1] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_80196F5C;
  func_80157E38_ovl5(arg0, D_800E6690);
  func_800AFA14();
}

