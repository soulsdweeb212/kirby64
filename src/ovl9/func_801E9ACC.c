#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9560[];
extern s32 D_800E9FE0[];
extern s32 func_80018A44(s32);
void func_801E9ACC(void)
{
  s32 v;
  s32 n;
  if (func_80018A44(3) == 2)
  {
    v = 1;
  }
  else
  {
    v = 0;
  }
  if (v == D_800E9560[*D_8004A7C4])
  {
    if (v == D_800E9FE0[*D_8004A7C4])
    {
      do
      {
        n = v + 1;
      }
      while (0);
      v = n;
      if (v >= 2)
      {
        v = 0;
      }
      else
      {
        v = n;
      }
    }
  }
  D_800E9560[*D_8004A7C4] = D_800E9FE0[*D_8004A7C4];
  D_800E9FE0[*D_8004A7C4] = v;
}
