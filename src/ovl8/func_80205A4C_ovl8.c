#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800EA1A0[];
void func_800B1EC8(s32, void *);
void func_8020554C_ovl8(s32 arg0);
s32 func_802051D4_ovl8();
void func_80205A4C_ovl8(void)
{
  s32 temp_v1;
  func_802051D4_ovl8();
  temp_v1 = *D_8004A7C4;
  if (D_800EA1A0[*D_8004A7C4] != 0)
  {
    D_800DDC50[*D_8004A7C4] = 5;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_8020554C_ovl8);
  }
}

