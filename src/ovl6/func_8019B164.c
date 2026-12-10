#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern f32 D_800E6A10[];
s32 func_80018A44(s32);
s32 func_8019A900(s32 *);
void func_8019B164(void)
{
  int new_var;
  s32 sp18;
  new_var = func_8019A900(&sp18) != 0;
  if (new_var)
  {
    D_800E6A10[*D_8004A7C4] = (f32) sp18;
    return;
  }
  if (func_80018A44(2) != 0)
  {
    D_800E6A10[*D_8004A7C4] = 1.0f;
    return;
  }
  D_800E6A10[*D_8004A7C4] = -1.0f;
}

