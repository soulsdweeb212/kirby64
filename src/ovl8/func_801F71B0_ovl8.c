#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
void func_801F6A9C_ovl8(s32 arg0);
void func_801F71B0_ovl8(s32 arg0)
{
  s32 temp_v1;
  s32 *new_var;
  temp_v1 = *D_8004A7C4;
  if ((new_var = D_800E9AA0)[*D_8004A7C4] == 2)
  {
    D_800DDC50[*D_8004A7C4] = 0;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F6A9C_ovl8);
  }
}

