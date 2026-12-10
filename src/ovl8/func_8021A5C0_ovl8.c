#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
void func_800B1EC8(s32, void *);
s32 func_8021A9F0_ovl8();
extern s32 func_8021A22C_ovl8;
void func_8021A5C0_ovl8(void)
{
  s32 temp_v0;
  func_8021A9F0_ovl8();
  ;
  if (D_800E98E0[*D_8004A7C4] != 0)
  {
    D_800DDC50[*D_8004A7C4] = 1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], &func_8021A22C_ovl8);
    return;
  }
  if (D_800E9C60[*D_8004A7C4] != 0)
  {
    D_800DDC50[*D_8004A7C4] = 2;
    func_800B1EC8(D_800DE510[*D_8004A7C4], &func_8021A22C_ovl8);
  }
}

