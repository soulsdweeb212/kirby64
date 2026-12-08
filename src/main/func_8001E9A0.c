#include "common.h"

extern f32 D_80040CF8;
f32 func_8001E9A0(u8 n)
{
  f32 base = D_80040CF8;
  f32 r = 1.0f;
  if (n != 0)
  {
    do
    {
      if (n & 1)
      {
        r *= base;
      }
      base *= base;
      if (!n)
      {
      }
    }
    while (n >>= 1);
  }
  return r;
}
