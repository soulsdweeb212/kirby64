#include "common.h"
/* permute.py: 0 words differ (started at 5) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
s32 func_8019B20C(void);
void func_801F5BD0_ovl8(s32 arg0);
void func_801F5EDC_ovl8(s32 arg0)
{
  s32 sp1C;
  s32 temp_v0;
  if (func_8019A9AC(-1.0f, 80.0f) == 3)
  {
    sp1C = D_800E9E20[*D_8004A7C4];
    sp1C = sp1C;
    D_800E9E20[*D_8004A7C4] = func_8019B20C();
    if (sp1C != 0)
    {
      ;
      if (sp1C != D_800E9E20[*D_8004A7C4])
      {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F5BD0_ovl8);
      }
    }
  }
}

