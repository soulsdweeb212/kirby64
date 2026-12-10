#include "common.h"
/* permute.py: 0 words differ (started at 15) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800AFA14(void);
void func_801A0D50(void *);
void func_802063AC_ovl8(s32 arg0);
extern s32 D_801CC508;
extern f32 D_8021DAA0;
void func_80206764_ovl8(s32 arg0)
{
  s32 temp_v0;
  u8 *new_var;
  s32 new_var2;
  temp_v0 = *D_8004A7C4;
  new_var2 = temp_v0;
  if (!new_var2)
  {
  }
  new_var = D_800E1B50[new_var2];
  temp_v0 = 1;
  D_800DDFD0[new_var2] = temp_v0;
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CC508;
  func_801A0D50(func_802063AC_ovl8);
  D_800E3210[*D_8004A7C4] = 0.0f;
  D_800E3750[*D_8004A7C4] = -0.75f;
  D_800E3C90[*D_8004A7C4] = D_8021DAA0;
  func_800AFA14();
}

