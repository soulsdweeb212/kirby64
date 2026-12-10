#include "common.h"
/* permute.py: 0 words differ (started at 26) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
s32 func_800A9EA4(s32);
s32 func_800AFA14(f32 *);
extern s32 D_801CC160;
extern f32 D_8022BC10;
void func_80222430_ovl18(s32 arg0)
{
  s32 temp_v1;
  u8 *new_var;
  new_var = D_800E1B50[*D_8004A7C4];
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CC160;
  D_800DDFD0[*D_8004A7C4] = 0;
  func_800A9EA4(0x10106);
  func_800A9EA4(0x10107);
  D_800E6690[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E64D0[temp_v1] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_8022BC10;
  func_800AFA14(D_800E6690);
}

