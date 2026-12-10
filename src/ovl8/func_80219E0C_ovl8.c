#include "common.h"
/* permute.py: 0 words differ (started at 8) */

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern f32 D_800EC660[];
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_80219E0C_ovl8(s32 arg0, s32 arg1)
{
  f32 sp1C;
  f32 temp_fa0;
  s32 temp_v0;
  s32 temp_v0_2;
  if (arg1 != 0)
  {
    sp1C = 6.0f;
  }
  else
  {
    sp1C = 12.0f;
  }
  switch (arg0)
  {
    case 1:
      ;
      ;
      ;
      temp_fa0 = D_800EC660[temp_v0];
      if (D_800EC660[*D_8004A7C4] == 0.0f)
    {
      D_800E3210[*D_8004A7C4] = sp1C;
      return;
    }
      sp1C = sp1C;
      D_800E64D0[*D_8004A7C4] = (-func_8002D6E0(D_800EC660[*D_8004A7C4])) * sp1C;
      D_800E3210[*D_8004A7C4] = func_80035810(D_800EC660[*D_8004A7C4]) * sp1C;
      return;

    case 2:
      D_800E3210[*D_8004A7C4] = -sp1C;
      return;

    case 3:

    case 4:
      ;
      D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * sp1C;
      return;

  }

}

