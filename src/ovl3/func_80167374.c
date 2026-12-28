#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern s32 D_800E9C60[];
extern f32 D_8018D6D8;
extern f32 D_8018D6DC;
extern f32 D_8018D6E0;
extern s32 D_8018E268[];
extern s32 D_8018E2A0[];
extern u8 D_8018E3C0[];
s32 func_80165900(s32);
s32 func_80165FB8(s32);
s32 func_8016725C(s32, s32);
s32 func_80167374(s32 arg0, s32 arg1)
{
  f32 saved[3];
  f32 z;
  s32 i;
  saved[0] = D_800E25D0[D_8018E268[arg0]];
  saved[1] = D_800E2790[D_8018E268[arg0]];
  saved[2] = (z = D_800E2950[D_8018E268[arg0]]);
  switch (arg1)
  {
    case 0:
      D_800E41D0[*D_8004A7C4] = 0.0f;
      break;

    case 1:
      D_800E41D0[*D_8004A7C4] = D_8018D6D8;
      break;

    case 2:
      D_800E41D0[*D_8004A7C4] = D_8018D6DC;
      break;

    case 3:
      D_800E41D0[*D_8004A7C4] = D_8018D6E0;
      break;

  }

  switch (arg1)
  {
    case 1:
      D_800E2950[D_8018E268[arg0]] = z - 25.0f;
      break;

    case 2:
      D_800E25D0[D_8018E268[arg0]] += 25.0f;
      break;

    case 0:
      D_800E2950[D_8018E268[arg0]] = z + 25.0f;
      break;

    case 3:
      D_800E25D0[D_8018E268[arg0]] -= 25.0f;
      break;

  }

  i = func_80165FB8(arg0);
  if ((i != 666) && ((func_80165900(i) != 0) || (D_800E9C60[D_8018E2A0[i]] != 0)))
  {
    for (i = 0; i < 4; i++)
    {
      if (((D_8018E3C0[i] != 0) && (arg0 != i)) && (func_8016725C(arg0, i) != 0))
      {
        D_800E25D0[D_8018E268[arg0]] = saved[0];
        D_800E2790[D_8018E268[arg0]] = saved[1];
        D_800E2950[D_8018E268[arg0]] = saved[2];
        return 0;
      }
    }

    return 1;
  }
  D_800E25D0[D_8018E268[arg0]] = saved[0];
  D_800E2790[D_8018E268[arg0]] = saved[1];
  D_800E2950[D_8018E268[arg0]] = saved[2];
  return 0;
}

