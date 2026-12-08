#include "common.h"

/* identical to func_801649CC (matched), with its names changed by decompdecomp */
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
  s32 d;
} S10;
extern S10 D_800D7178[];
extern u8 D_8018E144[];
s32 D_8016CA4C(s32);
void func_8016BD34(void)
{
  s32 i;
  u8 *q;
  S10 *p;
  for (i = 0, p = D_800D7178, q = D_8018E144 + 0x284; i != 4; i++, p++, q++)
  {
    p->d = D_8016CA4C(i);
    if (*q)
    {
      if ((!i) && (!i))
      {
      }
    }
  }
}
