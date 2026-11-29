#include "common.h"

typedef struct 
{
  u32 w0;
  u32 w4;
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
  struct N *f10;
  s32 f14;
  u8 p18[0x38];
  E **f50;
  u8 f54;
} N;
extern G *D_8004A3D0;
extern f32 D_8004AA94;
extern s32 D_8004AD98;
extern s32 func_80011180(G **, N *);
extern void func_80013300(N *, G **);
void func_80015BFC(N *n)
{
  s32 r;
  G *g;
  f32 f;
  E *e;
  N *s;
  s32 fl = n->f54;
  E **tbl = n->f50;
  if (!(fl & 2))
  {
 do { f = D_8004AA94; if (tbl != NULL) { e = tbl[D_8004AD98]; } if (((tbl != NULL) && (e->w0 != 0)) && (!(fl & 1))) { G *g1 = D_8004A3D0++; g1->a = 0xDE000000; g1->b = e->w0; } r = func_80011180(&D_8004A3D0, n); if (((tbl != NULL) && (e->w4 != 0)) && (!(n->f54 & 1))) { G *g2; func_80013300(n, &D_8004A3D0); g2 = D_8004A3D0++; g2->a = 0xDE000000; g2->b = e->w4; } if (n->f10 != NULL) { func_80015BFC(n->f10); } if ((r != 0) && ((n->f14 == 1) || (n->f8 != NULL))) { g = D_8004A3D0++; g->a = 0xD8380002; g->b = 0x40; } D_8004AA94 = f; } while (0);
  }
  if (n->fC == NULL)
  {
    s = n->f8;
    while (s != NULL)
    {
      func_80015BFC(s);
      s = s->f8;
    }

  }
}
