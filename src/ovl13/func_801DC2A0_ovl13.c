#include "common.h"

s32 func_80018A44(s32);
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E98E0[];
void func_801DC2A0_ovl13(void)
{
  s32 v;
  do
  {
    v = func_80018A44(8);
    if (v < 2)
    {
      v = 0;
    }
    else
      if (v < 5)
    {
      v = 1;
    }
    else
    {
 do { } while (0);
      v = 2;
    }
  }
  while (v == D_800E98E0[*D_8004A7C4]);
  D_800E98E0[*D_8004A7C4] = v;
  switch (D_800E98E0[*D_8004A7C4])
  {
    case 0:
      D_800DDC50[*D_8004A7C4] = 3;
      break;

    case 1:
      D_800DDC50[*D_8004A7C4] = 4;
      break;

    case 2:
      D_800DDC50[*D_8004A7C4] = 5;
      break;

  }

}
