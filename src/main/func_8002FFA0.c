#include "common.h"

s32 func_80031410(u32);
s32 func_8002FFA0(volatile u32 arg0)
{
  u32 a;
  a = arg0 & 0xFFFFFFFFFFFFFFFF;
  if ((a >= 0x80000000U) && (a < 0xA0000000U))
  {
    return a & 0x1FFFFFFF;
  }
  a = (((((((arg0 & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu;
  if ((a >= 0xA0000000U) && (a < 0xC0000000U))
  {
    return a & 0x1FFFFFFF;
  }
  return func_80031410(arg0);
}
