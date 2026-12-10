#include "common.h"
/* permute.py: 0 words differ (started at 38) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
s32 func_80019090(f32 *, s32, f32);
void func_8019CD68(void)
{
  u8 *sp2C;
  f32 new_var[2];
  f32 sp20;
  sp2C = D_800E1B50[*D_8004A7C4];
  new_var[0] = 0.0f;
  sp20 = 0.0f;
  new_var[1] = *((f32 *) (((u8 *) sp2C) + 0x1C));
  sp2C = sp2C;
  func_80019090(&sp20, 2, D_800E41D0[*D_8004A7C4]);
  *((f32 *) (((u8 *) sp2C) + 0xC)) = (f32) (D_800E25D0[*D_8004A7C4] + sp20);
  *((f32 *) (((u8 *) sp2C) + 0x14)) = (f32) (new_var[1] + D_800E2950[*D_8004A7C4]);
}

