#include "common.h"

typedef struct 
{
  u32 w0;
  u32 w1;
} G;
typedef struct Nd
{
  char p0[8];
  struct Nd *sib;
  s32 c;
  struct Nd *child;
  s32 t14;
  char p18[0x38];
  u32 dl;
  u8 flags;
} Nd;
extern s32 func_80011180(void *, void *);
extern void func_80013300(void *, void *);
extern G *D_8004A3D0;
extern f32 D_8004AA94;
void func_80014264(Nd *n)
{
  s32 sp;
  Nd *s;
  if (!(n->flags & 2))
  {
    f32 sf = D_8004AA94;
    sp = func_80011180(&D_8004A3D0, n);
    if ((n->dl != 0) && (!(n->flags & 1)))
    {
      G *g;
      func_80013300(n, &D_8004A3D0);
      g = D_8004A3D0++;
      g->w0 = 0xDE000000;
      g->w1 = n->dl;
    }
 do { if (n->child != 0) { func_80014264(n->child); } if ((sp != 0) && ((n->t14 == 1) || (n->sib != 0))) { G *h = D_8004A3D0++; h->w0 = 0xD8380002; h->w1 = 0x40; } } while (0);
    D_8004AA94 = sf;
  }
  if (n->c == 0)
  {
    s = n->sib;
    if (s != 0)
    {
      do
      {
        func_80014264(s);
        s = s->sib;
      }
      while (s != 0);
    }
  }
}
