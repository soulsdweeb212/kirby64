#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800EA1A0[];
void func_800B1EC8(s32, void *);
void func_802063AC_ovl8(s32 arg0);
s32 func_802051D4_ovl8();
void func_80206820_ovl8(void)
{
  int new_var;
  s32 temp_v1;
  int new_var2;
  new_var = 5;
  func_802051D4_ovl8();
  ;
  do
  {
  }
  while (0);
  if (D_800EA1A0[*D_8004A7C4])
  {
    D_800DDC50[*D_8004A7C4] = new_var;
    new_var2 = 0xFFFFFFFFFFFFFFFF;
    func_800B1EC8(D_800DE510[*D_8004A7C4] & new_var2, func_802063AC_ovl8);
  }
}

