#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800D70C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9FE0[];
s32 func_800AFA14(f32 *);
extern f32 D_801E2D5C;
void func_801DC750_ovl11(s32 arg0)
{
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 5;
  D_800E9FE0[*D_8004A7C4] = 0;
  D_800E6690[*D_8004A7C4] = 0.0f * 1.0f;
  ;
  D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_801E2D5C;
  D_800D70C4 = 1;
  func_800AFA14(D_800E6690);
}

