#include "common.h"

extern s32 func_8016FF88(s32);
extern s32 func_80172B10(s32, s32);
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern s32 D_800EA520[];
extern s32 D_8018E478[][82];
s32 func_8017068C(s32 arg0, s32 arg1)
{
  s32 i;
  s32 id;
  for (i = arg1; i >= 0; i--)
  {
    if (D_8018E478[arg0][i] == 0)
    {
      break;
    }
    if (0 != func_8016FF88(func_80172B10(arg0, i)))
    {
      id = D_800EA520[D_8018E478[arg0][i]];
      if (((id != 0x29A) && (arg1 == (D_800E9E20[id] + i))) && (D_800EA1A0[id] == 0))
      {
        return id;
      }
      id = D_800EA520[D_8018E478[arg0][i]];
    }
  }

  return 0x29A;
}
