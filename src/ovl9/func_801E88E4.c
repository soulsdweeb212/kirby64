#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_801F4B44;
extern s32 D_800DFBD0[];

void func_801E88E4(s32 *arg0)
{
  f32 temp_fv0;
  f32 var_fv1;
  char *p;
  p = (char *)*(s32 *)(D_800DFBD0[*D_8004A7C4] + 0xC);
  *(f32 *)(p + 0x1C) = D_801F4B44 * (f32)*arg0 + *(f32 *)(p + 0x1C);
  temp_fv0 = *(f32 *)(p + 0x1C);
  if (temp_fv0 < 0.0f)
  {
    var_fv1 = -temp_fv0;
  }
  else
  {
    var_fv1 = temp_fv0;
  }
  if (var_fv1 > 10.0f)
  {
    *(f32 *)(p + 0x1C) = (f32)*arg0 * 10.0f;
  }
}
