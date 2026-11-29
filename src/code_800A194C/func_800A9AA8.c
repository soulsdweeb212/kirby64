#include "common.h"

typedef struct 
{
  s32 p[6];
  s32 *f18;
  s32 f1C;
} Hd2;
extern Hd2 *D_800D0184[];
void func_80002E48(s32, s32, s32);
s32 func_800A8358(s32, s32, s32);
s32 func_800A9AA8(u32 a0, s32 a1)
{
  s32 size;
  s32 r;
  s32 *e;
  s32 base;
  Hd2 *h;
  s32 idx = a0 & 0xFFFF;
  h = D_800D0184[(a0 ^ 0) >> 16];
  e = h->f18;
  if (idx && idx)
  {
  }
  base = h->f1C;
  e += idx;
  size = ((e[1] - e[0]) + 3) & 0xFFFFFC;
  r = func_800A8358(size | a1, a1, idx);
  func_80002E48(e[0] + base, r, size & 0xFFFFFC);
  return r;
}
