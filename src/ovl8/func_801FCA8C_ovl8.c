#include "common.h"
/* permute.py: 0 words differ (started at 3) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
s32 func_8019B20C(void);
void func_801FBB00_ovl8(s32 arg0);
s32 func_801FCA8C_ovl8(void)
{
  s32 new_var;
  s32 sp18;
  sp18 = 0;
  if ((func_8019A9AC(-1.0f, 480.0f) == 3) && (func_8019B20C() == 1))
  {
    D_800DDC50[*D_8004A7C4] = 1;
    new_var = D_800DE510[*D_8004A7C4];
    func_800B1EC8(new_var, func_801FBB00_ovl8);
    sp18 = 1;
  }
  return sp18;
}

