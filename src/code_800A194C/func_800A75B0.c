#include "common.h"

s32 func_800208D4(s32);
s32 func_80020914(s32, s32);
s32 func_80020968(s32);
void func_800A4270(const char *, ...);
extern s16 D_800BFFC0[];
extern char D_800D5CC0[];
extern s32 D_800D6B44;
s32 func_800A75B0(s32 arg0, s32 arg1)
{
  s32 idx;
  if (arg1 == D_800D6B44)
  {
    return 0;
  }
  if (arg1 == 0x99999999)
  {
    func_800208D4(arg0);
    D_800D6B44 = arg1;
  }
  else
    if (arg1 == 0x80000000)
  {
    func_80020968(arg0);
    D_800D6B44 = arg1;
  }
  else
  {
    D_800D6B44 = arg1;
    idx = D_800BFFC0[arg1];
    if (D_800BFFC0[arg1] >= 0)
    {
      return func_80020914(arg0, idx);
    }
    if (arg1 == 0)
    {
      return 0;
    }
    func_800A4270(D_800D5CC0, arg1);
  }
  return 0;
}
