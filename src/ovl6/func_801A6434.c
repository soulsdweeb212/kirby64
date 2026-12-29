#include "common.h"

extern s32 D_800D7118[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_801C2E84[];
s32 func_801AE7E0(s32);
void func_801A6434(void)
{
  s32 *p;
  s32 i;
  s32 idx;
  s32 n;
  s32 a;
  idx = D_800D7118[14];
  p = &D_800D7118[idx];
  n = 0;
  if ((*p) != (-1))
  {
    do
    {
      i = func_801AE7E0(0x14);
      if (i != 0)
      {
        D_800E25D0[i] = D_800E25D0[0];
        D_800E2790[i] = D_800E2790[0] + 20.0f;
        D_800E2950[i] = D_800E2950[0];
        a = p[0];
        D_800E98E0[i] = a;
        D_800E9AA0[i] = D_801C2E84[a];
        D_800E9C60[i] = n;
        D_800E9E20[i] = p[5];
        D_800E8E60[i] = 0;
        D_800E5F90[i] = D_800E5F90[0];
        D_800E6BD0[i] = D_800E6BD0[0];
        D_800E6A10[i] = D_800E6A10[0];
      }
      n++;
      if ((idx + 1) >= 6)
      {
        p = &D_800D7118[1];
        idx = 1;
      }
      else
      {
        idx++;
        p++;
      }
      p = &D_800D7118[idx];
    }
    while (((*p) != (-1)) && (n != 5));
  }
  do
  {
 for (i = 0; i < 16; i++) { D_800D7118[i] = -1; } } while (0);
}
