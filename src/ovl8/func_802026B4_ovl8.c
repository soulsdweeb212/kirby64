#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9720[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_802026B4_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 0;
  D_800E9720[*D_8004A7C4] = 6;
  func_800A9EA4(0x1022B);
  ;
  D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.0f;
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E6850[*D_8004A7C4] = 3.0f;
  D_800E3210[*D_8004A7C4] = 0.0f;
  D_800E3750[*D_8004A7C4] = 0.0f;
  D_800E3C90[*D_8004A7C4] = 1.0f;
  func_800AFA14();
}

