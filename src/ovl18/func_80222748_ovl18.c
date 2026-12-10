#include "common.h"
/* permute.py: 0 words differ (started at 26) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
s32 func_800A9EA4(s32);
s32 func_800AFA14(f32 *, f32 *, f32 *);
extern f32 D_8022BC14;
void func_80222748_ovl18(s32 arg0)
{
  s32 new_var4;
  int new_var3;
  f32 *new_var;
  s32 new_var2;
  D_800DDFD0[*D_8004A7C4] = 0;
  new_var3 = 0x10054;
  func_800A9EA4(new_var3);
  D_800E6690[*D_8004A7C4] = 0.0f;
  new_var2 = *D_8004A7C4;
  new_var4 = *D_8004A7C4;
  new_var2 = new_var4;
  D_800E64D0[new_var2] = D_800E6690[new_var2];
  D_800E6850[*D_8004A7C4] = D_8022BC14;
  new_var2 = *D_8004A7C4;
  D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
  D_800E6690[*D_8004A7C4] = 0.0f;
  new_var = D_800E6690;
  D_800E6850[*D_8004A7C4] = 4.0f;
  func_800AFA14(new_var, D_800E64D0, D_800E6850);
}

