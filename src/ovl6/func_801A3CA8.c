#include "common.h"
/* permute.py: 0 words differ (started at 5) */

extern s32 *D_8004A7C4;
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern s32 D_801C2E84[];
extern s32 D_801D789C[];
extern s32 D_801F33FC[];
void func_800A9760(s32);
void func_801A3CA8(void)
{
  s32 temp_v1;
  s32 var_a0;
  u8 temp_v0;
  temp_v1 = *D_8004A7C4;
  temp_v0 = D_800E7730[temp_v1];
  switch (D_800E7730[temp_v1])
  {
    default:
      var_a0 = 0;
      break;

    case 0:
      var_a0 = D_801C2E84[D_800E77A0[temp_v1]];
      break;

    case 1:
      var_a0 = D_801F33FC[D_800E77A0[temp_v1]];
      break;

    case 2:
      var_a0 = D_801D789C[D_800E77A0[temp_v1]];
      break;

  }

  if (var_a0 != 0)
  {
    func_800A9760(var_a0);
  }
}

