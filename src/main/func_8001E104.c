#include "common.h"

#define ABS(x, y) (((x) < (y)) ? -((x) - (y)) : ((x) - (y)))
typedef struct 
{
  u8 type;
  u8 p1;
  s16 cnt;
  s32 p4;
  f32 *p8;
  f32 scale;
  f32 *keys;
  u8 *seg;
} A;
extern f32 D_80040CD4;
extern f32 func_8001E000(f32, f32, void *);
f32 func_8001E104(A *a, f32 t)
{
  f64 pad;
  f32 res;
  f32 lo;
  f32 hi;
  f32 tgt;
  f32 eps;
  f32 r;
  f32 d;
  s32 i;
  f32 *k;
  f32 *p;
  k = a->keys;
  i = 0;
  hi = 1.0f;
  lo = 0.0f;
  if (k[1] < t)
  {
    p = k;
    do
    {
      i++;
      p++;
    }
    while (p[1] < t);
  }
  switch (a->type)
  {
    case 0:
      res = (t - k[i]) / (k[i + 1] - k[i]);
      break;

 case 1: case 2: case 3: tgt = (t - k[i]) * a->scale; if (lo < hi) { d = -(lo - hi); } else { d = lo - hi; } eps = D_80040CD4; if (eps <= d) { do { res = (lo + hi) * 0.5f; r = func_8001E000(lo, res, a->seg + (i * 0x14));
        if (tgt < (r + eps))
        {
          hi = res;
        }
        else
        {
          lo = res;
          tgt -= r;
        }
      }
      while (eps <= ABS(lo, hi));
    }
      break;

  }

  return (((f32) i) + res) / (((f32) a->cnt) - 1.0f);
}
