#include "common.h"
/* permute.py: 4 words differ (started at 30) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
extern s32 D_801CCBC8;
void func_801BB0C4(s32 arg0)
{
  u8 *p;
  p = D_800E1B50[*D_8004A7C4];
  D_800DDFD0[*D_8004A7C4] = 3;
  *((s32 **) (p + 0x98)) = &D_801CCBC8;
  func_800A9EA4(0x1012B);
  D_800E64D0[*D_8004A7C4] = 2.0f * D_800E6A10[*D_8004A7C4];
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E6850[*D_8004A7C4] = 2.0f;
  D_800E3210[*D_8004A7C4] = 6.0f;
  D_800E3750[*D_8004A7C4] = 0.0f;
  D_800E3C90[*D_8004A7C4] = 6.0f;
  func_8000B6BC(5);
  D_800DDC50[*D_8004A7C4] = 4;
}
