#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E8AE0[];
extern f32 D_800EAC20[];
void func_800A447C(s32, s32, void *);
extern s32 D_8021BD94;
void func_801DCBAC_ovl8(s32 arg0)
{
  f32 *temp_v0;
  s32 temp_v1;
  func_800A447C(D_800DDFD0[*D_8004A7C4], 9, &D_8021BD94);
  ;
  temp_v0 = &D_800EAC20[temp_v1];
  if ((*(&D_800EAC20[*D_8004A7C4])) != 0.0f)
  {
    if (D_800E8AE0[*D_8004A7C4] & 1)
    {
      *(&D_800EAC20[*D_8004A7C4]) = 0.5f;
      return;
    }
    *(&D_800EAC20[*D_8004A7C4]) = 1.0f;
  }
}

