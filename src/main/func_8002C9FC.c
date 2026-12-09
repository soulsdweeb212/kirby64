#include "common.h"
/* Matched by decomp-permuter: its odd parts (volatile, no-op masks, empty ifs, extra temporaries) do nothing but
   steer IDO's register choice. */

typedef struct 
{
  s32 p0;
  s32 p4;
  u8 *ptr;
} SeqA;
s32 func_8002C9FC(SeqA *a)
{
  u8 c;
  s32 v;
  c = *(a->ptr++);
  v = c;
  if (c & 0x80)
  {
    v = c & 0x7F;
    do
    {
      c = *(a->ptr++);
      if ((c && c) && c)
      {
      }
      v = (v << 7) + (((((((c & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0x7F);
    }
    while (c & 0x80);
  }
  return v;
}

