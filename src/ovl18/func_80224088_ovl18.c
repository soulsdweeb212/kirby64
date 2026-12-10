#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9720[];
s32 func_800AFA14(f32 *);
extern f32 D_8022BC30;
void func_80224088_ovl18(s32 arg0)
{
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 3;
  D_800E9720[*D_8004A7C4] = 0x16;
  D_800E3750[*D_8004A7C4] = 0.0f;
  ;
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_8022BC30;
  func_800AFA14(D_800E3750);
}

