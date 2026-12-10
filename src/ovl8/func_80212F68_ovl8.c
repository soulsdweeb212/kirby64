#include "common.h"
/* permute.py: 0 words differ (started at 20) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
s32 func_800AFA14(u8 *, s32 **);
extern s32 D_801CCB5C;
void func_80212F68_ovl8(s32 arg0)
{
  s32 temp_v1;
  s32 temp_v1_2;
  u8 *temp_a0;
  temp_v1 = *D_8004A7C4;
  temp_v1_2 = *D_8004A7C4;
  temp_a0 = D_800E1B50[temp_v1];
  D_800DDFD0[temp_v1] = 4;
  *((s32 **) (((u8 *) temp_a0) + 0x98)) = &D_801CCB5C;
  temp_v1_2 = *D_8004A7C4;
  D_800E64D0[temp_v1_2] = D_800E6A10[*D_8004A7C4] * 5.5f;
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E6850[*D_8004A7C4] = 5.5f;
  D_800E3210[*D_8004A7C4] = -7.5f;
  D_800E3750[*D_8004A7C4] = 0.0f;
  D_800E3C90[*D_8004A7C4] = 7.5f;
  func_800AFA14(temp_a0, &D_8004A7C4);
}

