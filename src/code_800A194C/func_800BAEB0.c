#include "common.h"

typedef struct N
{
  u8 f0;
  u8 p1;
  u16 f2;
  u16 f4;
  u16 p6;
  s32 f8;
  s32 fC;
  s32 f10;
} N;
typedef struct L
{
  N *f0;
  struct L *f4;
} L;
typedef struct 
{
  s32 f0;
  L *f4;
} H;
extern s32 D_800D5238[];
s32 func_800BAEB0(H *h, s32 a1, s32 a2)
{
  L *l;
  N *n;
  N *m;
  for (l = h->f4; l != 0; l = l->f4)
  {
    n = l->f0;
    if (n != 0)
    {
      m = n;
      if ((m->f10 != 0) && (a1 == n->f0))
      {
        if (a2 != 0)
        {
          n = (N *) n->f8;
          if ((((s32) n) > 0) && (((s32) n) < a2))
          {
            m->f8 = a2;
            return 1;
          }
        }
        else
        {
          n = 0;
          m->f2 = (m->f4 = 0);
          m->f10 = D_800D5238[a1];
          return 1;
        }
      }
    }
    else
    {
      return 0;
    }
  }

  return 0;
}
