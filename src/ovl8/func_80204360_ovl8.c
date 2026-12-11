#include "common.h"
/* permute.py: 0 words differ (started at 45) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9720[];
s32 func_800A9EA4(s32, s32 **);
s32 func_800AFA14();
extern s32 D_801CC454;
extern f32 D_8021DA68;
extern f32 D_8021DA6C;
void func_80204360_ovl8(s32 arg0)
{
  s32 *new_var3;
  s32 *new_var;
  u8 *new_var2;
  new_var2 = D_800E1B50[*D_8004A7C4];
  *((s32 **) (((u8 *) new_var2) + 0x98)) = &D_801CC454;
  D_800DDFD0[*D_8004A7C4] = (long long) 0;
  D_800E9720[*D_8004A7C4] = 0;
  func_800A9EA4(0x10223, &D_8004A7C4);
  D_800E64D0[*D_8004A7C4] = 0.0f;
  new_var3 = D_8004A7C4;
  new_var = new_var3;
  D_800E3210[*new_var] = .0f;
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E3750[*new_var] = D_8021DA68;
  D_800E6850[*new_var] = 1.0f;
  D_800E3C90[*new_var] = D_8021DA6C;
  func_800AFA14();
  if ((!D_8004A7C4) && (!D_8004A7C4))
  {
  }
}

