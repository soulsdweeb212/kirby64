#include "common.h"
/* permute.py: 0 words differ (started at 22) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern f32 D_800EA8A0[];
void func_801DA698_ovl8(s32 arg0)
{
  s32 *new_var2;
  s32 temp_v1;
  unsigned int new_var;
  D_800E98E0[*D_8004A7C4] = 1;
  D_800EA8A0[*D_8004A7C4] = 0.0f;
  ;
  if ((new_var2 = D_800E8920)[*D_8004A7C4] == (new_var = 1))
  {
    D_800DDC50[*D_8004A7C4] = 0;
    return;
  }
  D_800DDC50[*D_8004A7C4] = 2;
}

