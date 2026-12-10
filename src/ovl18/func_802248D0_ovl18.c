#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9E20[];
s32 func_800A7678(s32, f32 *);
s32 func_800AA018(s32);
s32 func_800AF27C();
s32 func_800AFA14();
extern f32 D_8022BC44;
extern s32 func_80224ABC_ovl18;
void func_802248D0_ovl18(s32 arg0)
{
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 1;
  D_800E9E20[*D_8004A7C4] = 0;
  func_800AA018(0x1003B);
  D_800DF310[*D_8004A7C4] = &func_80224ABC_ovl18;
  D_800E6690[*D_8004A7C4] = 0.0f;
  ;
  D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_8022BC44;
  func_800A7678(0xA1, D_800E6690);
  func_800AF27C();
  D_800E9E20[*D_8004A7C4] = 1;
  func_800AFA14();
}

