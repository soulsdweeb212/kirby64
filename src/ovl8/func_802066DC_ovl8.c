#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
s32 func_8019B20C(void);
void func_802063AC_ovl8(s32 arg0);
void func_802066DC_ovl8(s32 arg0)
{
  s32 new_var;
  s32 sp18;
  sp18 = func_8019B20C();
  if ((func_8019A9AC(960.0f, 320.0f) == 3) && (sp18 != 1))
  {
    D_800DDC50[*D_8004A7C4] = 1;
    new_var = D_800DE510[*D_8004A7C4];
    func_800B1EC8(new_var, func_802063AC_ovl8);
  }
}

