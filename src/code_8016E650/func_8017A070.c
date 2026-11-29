#include "common.h"

extern s32 func_8018ED50[][4];
extern s32 D_8018ED18[];
extern s32 D_8018ED28[];
extern s32 D_800E98E0[];
s32 func_80179FA4(s32);
void func_8017A070(void)
{
  s32 i;
  for (i = 0; i < 4; i++)
  {
    s32 v = func_80179FA4(i) + 1;
    if (1)
    {
      D_800E98E0[func_8018ED50[i][D_8018ED18[i]]] = v;
    }
    D_8018ED28[i] = v - 1;
  }

}

s32 func_8017A128(s32 a0);
s32 func_8017A174(s32 a0, s32 a1);
extern u8 D_8018ED38;
extern u8 D_8018ED39;
extern u8 D_8018ED3A;
extern u8 D_8018ED3B;
s32 func_80179F20(void);
