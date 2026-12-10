#include "common.h"
/* permute.py: 0 words differ (started at 45) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
s32 func_800A9EA4(s32);
s32 func_800AECC0(f32);
s32 func_800AED20(f32);
s32 func_800AFA14(f32 *);
extern s32 D_801CC2C8;
extern f32 D_8021D9D4;
void func_801FF028_ovl8(s32 arg0)
{
  f32 new_var3;
  s32 temp_v1;
  s32 *new_var4;
  f32 new_var2;
  u8 *new_var;
  s32 new_var5;
  new_var = D_800E1B50[*D_8004A7C4];
  do
  {
  }
  while (0);
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CC2C8;
  D_800DDFD0[*D_8004A7C4] = 5;
  func_800AECC0(D_800D6B10 * 1.5f);
  func_800AED20(D_800D6B10 * 1.5f);
  func_800A9EA4(0x10128);
 do { new_var2 = D_8021D9D4; new_var3 = D_8021D9D4; if (1) { } if (1) { } D_800E6690[*D_8004A7C4] = 0.0f; new_var4 = D_8004A7C4; temp_v1 = *new_var4; ; D_800E64D0[*new_var4] = D_800E6690[*new_var4]; D_800E6850[*new_var4] = new_var2; D_800E3210[*new_var4] = 0.0f; D_800E3750[(*new_var4) & 0xFFFFFFFF] = -1.5f; } while (0);
  D_800E3C90[*new_var4] = new_var3;
  func_800AFA14(D_800E6690);
  new_var2 = D_8021D9D4;
}
