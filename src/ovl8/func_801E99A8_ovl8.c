#include "common.h"
/* permute.py: 0 words differ (started at 8) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
void func_800B1EC8(s32, void *);
extern s32 func_801E89B8_ovl8;
void func_801E99A8_ovl8(s32 arg0)
{
  s32 temp_v0;
  s32 *new_var;
  s32 *new_var2;
  ;
  new_var2 = D_800DE510;
  if ((D_800E98E0[*D_8004A7C4] != 0) && (D_800E8920[*D_8004A7C4] == 1))
  {
    new_var = &func_801E89B8_ovl8;
    D_800DDC50[*D_8004A7C4] = 0;
    func_800B1EC8(new_var2[*D_8004A7C4], new_var);
  }
}

