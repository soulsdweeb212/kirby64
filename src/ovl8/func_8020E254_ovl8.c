#include "common.h"
/* permute.py: 0 words differ (started at 3) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
extern s32 func_8020E0F4_ovl8;
void func_8020E254_ovl8(s32 arg0)
{
  s32 *temp_v0;
  int new_var;
  char temp_v1;
  temp_v0 = &D_800E98E0[*D_8004A7C4];
  if (1)
  {
    ;
    new_var = 0;
    if ((*temp_v0) != new_var)
    {
      *(&D_800E98E0[*D_8004A7C4]) = (*temp_v0) - 1;
      return;
    }
  }
  {
  }
  if (func_8019A9AC(-1.0f, 640.0f) == 3)
  {
    D_800DDC50[*D_8004A7C4] = 1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], &func_8020E0F4_ovl8);
  }
}

