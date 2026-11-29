#include "common.h"

typedef struct 
{
  u8 p0[2];
  u16 f2;
  u16 f4;
  u8 p6[6];
  u16 *fC;
  u16 *f10;
} E;
s32 func_800BAA64(E *a0)
{
  u16 done;
  u16 *p;
  p = a0->f10;
  done = a0->f2;
  if (a0->f2 == 0)
  {
    do
    {
      switch ((*p) >> 13)
      {
        case 0:
          return 1;

        case 1:
          done = 1;
          break;

        case 2:
          p += 1;
          break;

        case 3:
          if (a0->f4 == 1)
        {
          p += 1;
          break;
        }

        case 4:
          p = a0->fC;
          break;

      }

    }
    while (done == 0);
  }
  return 0;
}
