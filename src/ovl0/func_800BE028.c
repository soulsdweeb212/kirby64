#include "common.h"

/* identical to func_800BDFB8 (matched), with its names changed by decompdecomp */
extern u8 D_800D55F8[];
extern u8 D_800D55F9[];
extern s32 D_800D6E90;
extern s32 D_800D6EA8;
void func_800BD460(s32, u8);
void func_800A8A7C(s32);
void func_800BE028(s32 *arg0, s32 arg1, u32 arg2)
{
  u32 i = 0;
  int new_var;
  s32 *p;
  s32 *new_var2;
  new_var = 0;
  if (arg2 != new_var)
  {
    p = (new_var2 = arg0) + arg1;
    new_var = 0xFFFF;
    do
    {
      if ((*p) == new_var)
      {
        return;
      }
      func_800A8A7C(*p);
      i++;
      p++;
    }
    while (i < arg2);
  }
 if (1) { }
  p = arg0 + arg1;
}

void func_800BDAA8(void);
