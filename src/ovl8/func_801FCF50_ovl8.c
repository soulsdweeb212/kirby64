#include "common.h"
/* permute.py: 0 words differ (started at 37) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
s32 func_800A9EA4(s32);
s32 func_800AFA14(f32 *);
extern s32 D_801CC1CC;
extern f32 D_8021D9A8;
void func_801FCF50_ovl8(s32 arg0)
{
  s32 temp_v1;
  s32 *new_var2;
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  *((s32 **) (new_var + 0x98)) = &D_801CC1CC;
  D_800DDFD0[*D_8004A7C4] = 1;
  func_800A9EA4(0x1011A);
  func_800A9EA4(0x1011B);
  D_800E6690[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E64D0[temp_v1] = D_800E6690[*D_8004A7C4];
  new_var2 = &(*D_8004A7C4);
  D_800E6850[*new_var2] = D_8021D9A8;
  D_800E3210[*new_var2] = 0.0f;
  D_800E3750[*D_8004A7C4] = -0.5f;
  D_800E3C90[*D_8004A7C4] = 5.0f;
  func_800AFA14(D_800E6690);
}

