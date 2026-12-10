#include "common.h"
/* permute.py: 0 words differ (started at 35) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern s32 D_800E9E20[];
s32 func_800AA018(s32, f32 *, f32 *);
s32 func_800AA864(s32, s32);
s32 func_800AF27C();
s32 func_800AFA14();
extern s32 func_80200BF8_ovl8;
void func_80200C80_ovl8(s32 arg0)
{
  s32 temp_v1;
  s32 temp_v1_2;
  D_800E9E20[*D_8004A7C4] = 0;
  D_800E3210[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
 D_800E64D0[*D_8004A7C4] = D_800E3210[*D_8004A7C4]; D_800E3750[*D_8004A7C4] = 0.0f;
  ;
  if (1)
  {
  }
  D_800E6690[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  D_800DDFD0[*D_8004A7C4] = 3;
  func_800AA018(0x10184, D_800E3210, D_800E3750);
  D_800DF310[*D_8004A7C4] = &func_80200BF8_ovl8;
  func_800AF27C();
  func_800AA864(0x10185, 2);
  D_800E9E20[*D_8004A7C4] = 1;
  func_800AFA14();
}
