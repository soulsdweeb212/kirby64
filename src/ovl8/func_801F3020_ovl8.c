#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_801F3020_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 1;
  D_800E98E0[*D_8004A7C4] = 0x3E;
  D_800E64D0[*D_8004A7C4] = 0.0f;
  ;
  D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.5f;
  D_800E6850[*D_8004A7C4] = 3.5f;
  D_800E3210[*D_8004A7C4] = -4.0f;
  D_800E3750[*D_8004A7C4] = 0.25f;
  func_8000B6BC(0x1F);
  D_800E3210[*D_8004A7C4] = 4.0f;
  D_800E3750[*D_8004A7C4] = -0.25f;
  func_800AFA14();
}

