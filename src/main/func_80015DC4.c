#include "common.h"

typedef struct 
{
  f32 f;
  u32 w;
} E;
typedef struct 
{
  u32 a;
  u32 b;
} G;
typedef struct N
{
  u8 p0[8];
  struct N *f8;
  struct N *fC;
  void *f10;
  s32 f14;
  u8 p18[0x38];
  E *f50;
  u8 f54;
} N;
typedef struct 
{
  u8 p[0x3C];
  N *f3C;
} A;
extern G *D_8004A3D0;
extern f32 D_8004AA94;
extern s32 D_8004AD98;
extern s32 func_80011180(G **, N *);
extern void func_80013300(N *, G **);
extern f32 func_80014B04(N *);
extern void func_80015BFC(void *);
void func_80015DC4(A *arg0)
{
  E *e;
  s32 r;
  f32 f;
  N *n;
  G *g;
  n = arg0->f3C;
  if (n->f54 & 2)
  {
    return;
  }
  e = n->f50;
  if (e == NULL)
  {
    return;
  }
  D_8004AA94 = 1.0f;
  D_8004AD98 = 0;
  f = func_80014B04(n);
  while (f < e->f)
  {
    e++;
    D_8004AD98++;
  }

  r = func_80011180(&D_8004A3D0, n);
  if ((e->w != 0) && (!(n->f54 & 1)))
  {
    func_80013300(n, &D_8004A3D0);
    g = D_8004A3D0++;
    g->a = 0xDE000000;
    g->b = e->w;
  }
  if (n->f10 != NULL)
  {
 func_80015BFC(n->f10); } if ((r != 0) && ((n->f14 == 1) || (n->f8 != NULL))) { g = D_8004A3D0++; g->a = 0xD8380002; g->b = 0x40; }
  if (n->fC == NULL)
  {
    N *s = n->f8;
    while (s != NULL)
    {
      func_80015BFC(s);
      s = s->f8;
    }

  }
}
