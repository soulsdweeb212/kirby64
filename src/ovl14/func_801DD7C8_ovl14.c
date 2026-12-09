#include "common.h"

typedef struct { s32 f0; s32 f4; } S7098;
extern s32 *D_8004A7C4;
extern S7098 D_800D7098;
extern s32 D_800DDC50[];
extern s32 D_800E9AA0[];
extern s32 D_801E6520[];
extern s32 func_80018A44(s32);
void func_801DD7C8_ovl14(s32 arg0)
{
  s32 r = func_80018A44(9);
  while (D_801E6520[D_800E9AA0[*D_8004A7C4]] == D_801E6520[r])
  {
    r = func_80018A44(9);
  }

  switch (D_801E6520[r])
  {
    case 3:
    case 4:
      D_800D7098.f4 = 0;
      break;

    case 5:
    case 6:
      if (++D_800D7098.f4 >= 5)
      {
        r = func_80018A44(2) ? 0 : 2;
        D_800D7098.f4 = 0;
      }
      break;
  }
  D_800E9AA0[*D_8004A7C4] = r;
  D_800DDC50[*D_8004A7C4] = D_801E6520[D_800E9AA0[*D_8004A7C4]];
}
