#include "common.h"
/* Matched by decomp-permuter: its odd parts (volatile, no-op masks, empty ifs, extra temporaries) do nothing but
   steer IDO's register choice. */

extern s32 D_800D6B24;
extern s32 D_800D6E8C;
extern s32 D_800D6EA4;
extern s32 D_800D6EB4;
extern s32 D_800D6EC0;
extern void func_800A7678(s32);
void func_800BD6E0(void)
{
  s32 v0;
  s32 new_var2;
  s32 a1;
  s32 a0;
  short new_var;
  if ((((D_800D6E8C == 1) && (D_800D6EC0 == 0)) && ((v0 = func_800F8560()) != 3)) && (D_800D6B24 == 0))
  {
    func_800A7678(0xEC);
    D_800D6EC0 += 1;
  }
  if (D_800D6E8C == D_800D6EA4)
  {
    D_800D6EB4 = 0;
    return;
  }
  v0 = (D_800D6EB4 = D_800D6EB4 + 1);
  if (v0 >= 5)
  {
    D_800D6EB4 = 1;
    v0 = 1;
  }
  if ((v0 ^ ((0, 0))) == 1)
  {
    a1 = 0;
    if (D_800D6E8C < D_800D6EA4)
    {
      new_var2 = D_800D6EA4 - 1;
      a0 = new_var2;
      D_800D6EA4 = a0;
    }
    else
    {
      new_var = 0;
      func_800A7678(0xD3);
      a1 = 1;
      D_800D6EA4 = D_800D6EA4 + 1;
      a0 = D_800D6EA4 - 1;
      if (D_800D6EA4 >= 2)
      {
        D_800D6EC0 = new_var;
      }
    }
    func_800BD0E8(a0, a1);
  }
}

