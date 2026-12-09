#include "common.h"
/* Matched by decomp-permuter: its odd parts (volatile, no-op masks, empty ifs, extra temporaries) do nothing but
   steer IDO's register choice. */

extern s32 *D_8004A7C4;
extern s32 D_800E6310[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern f32 D_800D6E50;
extern u32 D_8012BCA0;
extern u8 D_801CA980[];
extern void func_800BBFE0(f32);
void func_801D4C1C(volatile s32 arg0, s32 *p)
{
  D_800E8920[*D_8004A7C4] = 0;
  p = &D_800E98E0[*D_8004A7C4];
  switch (*p)
  {
    case 0:

    case 1:

    case 4:
      break;

    case 2:
      if (D_800E6310[*D_8004A7C4] != 0)
    {
      D_800E98E0[*D_8004A7C4] = 3;
    }
    else
    {
      func_801A33B8(D_801CA980);
      if (((D_8012BCA0 >> 19) & 0xFFF) != 0)
      {
        D_800E98E0[*D_8004A7C4] = 3;
      }
    }
      break;

    case 3:
      func_801A33B8(D_801CA980);
      if (((D_8012BCA0 >> 19) & 0xE00) != 0U)
    {
      D_800E98E0[*D_8004A7C4] = 4;
    }
      break;

    case 5:
      func_800A7678(0x110);
      func_800BBFE0(-1.0);
      if (D_800D6E50 > 0.0f)
    {
      func_800A7678(0xD9);
    }
      func_8016BD24(1);
      break;

  }

  func_801696F0(arg0);
}

