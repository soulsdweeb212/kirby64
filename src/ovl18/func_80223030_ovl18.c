#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_802228F8_ovl18(s32 arg0);
void func_80223030_ovl18(s32 arg0)
{
  s32 temp_v1;
  s32 *new_var;
  new_var = D_8004A7C4;
  temp_v1 = *new_var;
  if (D_800E9E20[*new_var] != 0)
  {
    D_800DDC50[*new_var] = 4;
    func_800B1EC8(D_800DE510[*new_var], func_802228F8_ovl18);
  }
}

