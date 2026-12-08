#include "common.h"

u8 func_80037550(u16 addr)
{
  u32 a = addr;
  u32 ret = 0;
  u32 bit;
  s32 i;

  for (bit = 0x400; bit != 0; bit /= 2)
  {
    ret <<= 1;
    if (a & bit)
    {
      if (ret & 0x20)
      {
        ret ^= 0x14;
      }
      else
      {
        ret++;
      }
    }
    else
    {
      if (ret & 0x20)
      {
        ret ^= 0x15;
      }
    }
  }
  for (i = 0; i < 5; i++)
  {
    ret <<= 1;
    if (ret & 0x20)
    {
      ret ^= 0x15;
    }
  }
  return ret & 0x1F;
}
