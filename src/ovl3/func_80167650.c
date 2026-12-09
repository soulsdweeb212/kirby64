#include "common.h"
/* Matched by decomp-permuter: its odd parts (volatile, no-op masks, empty ifs, extra temporaries) do nothing but
   steer IDO's register choice. */

extern s32 D_800E9C60[];
extern s32 D_8018E2A0[];
s32 func_80167650(s32 arg0)
{
  s32 sp44;
  s32 sp40;
  s32 sp3C;
  f32 sp30[3];
  f32 sp24[3];
  s32 ok;
  sp44 = func_80165F1C(arg0);
  sp3C = func_80165AD0(arg0);
  sp40 = func_8016A61C(sp44, sp3C);
  if (sp40 != 0x29A)
  {
    if ((func_80165900(sp40) != 0) || (D_800E9C60[D_8018E2A0[sp40]] != 0))
    {
      return 0;
    }
  }
  func_801659DC(sp30, arg0);
  func_8016596C(sp24, sp44);
  switch (sp3C)
  {
    case 0:
      ok = ((((sp24[2] + 150.0f) - 30.0f) <= sp30[2]) && (sp30[2] <= (sp24[2] + 150.0f))) ? (1) : (0);
      if (ok)
    {
      return 1;
    }
      break;

    case 1:
      ok = (((sp24[2] - 150.0f) <= sp30[2]) && (sp30[2] <= ((sp24[2] - 150.0f) + 30.0f))) ? (1) : (0);
      if (ok)
    {
      return 1;
    }
      break;

    case 3:
      ok = (((sp24[0] - 150.0f) <= sp30[0]) && (sp30[0] <= ((sp24[0] - 150.0f) + 30.0f))) ? (1) : (0);
      if (ok)
    {
      return 1;
    }
      break;

    case 2:
      ok = ((((sp24[0] + 150.0f) - 30.0f) <= sp30[0]) && (sp30[0] <= (sp24[0] + 150.0f))) ? (1) : (0);
      if (ok)
    {
      return 1;
    }
      break;

  }

  return 0;
}

