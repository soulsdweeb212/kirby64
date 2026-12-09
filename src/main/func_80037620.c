#include "common.h"

u8 func_80037620(u8 *data)
{
  u32 temp = 0;
  u32 i;
  u32 j;

  for (i = 32; i != 0; i--)
  {
    for (j = 0x80; j != 0; j >>= 1)
    {
      temp <<= 1;
      if (*data & j)
      {
        if (temp & 0x100)
        {
          temp ^= 0x84;
        }
        else
        {
          temp++;
        }
      }
      else if (temp & 0x100)
      {
        temp ^= 0x85;
      }
    }
    data++;
  }
  do
  {
    temp <<= 1;
    if (temp & 0x100)
    {
      temp ^= 0x85;
    }
    i++;
  } while (i < 8);
  return temp;
}
