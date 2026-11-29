#include "common.h"

typedef struct N
{
  u8 p0[8];
  struct N *next;
  s32 c;
  s32 pp;
  s32 t;
  u8 p1[0x6C];
  struct 
  {
    u8 p[0x20];
    u8 f;
  } *x;
} N;
typedef struct 
{
  u32 w0;
  u32 w1;
} G;
extern G *D_8004A3D0;
extern char func_80104958[];
extern char func_80104A08[];
void func_800FE154(N *, s32 *, void *);
void func_800FEE6C(N *arg0)
{
  s32 sp34 = 0;
  N *s;
  u8 f = arg0->x->f;
  if (!(f & 3))
  {
    void *fn;
    if (f & 8)
    {
      fn = func_80104A08;
    }
    else
    {
      fn = func_80104958;
    }
    func_800FE154(arg0, &sp34, fn);
  }
  if ((sp34 != 0) && ((arg0->t == 1) || (arg0->next != 0)))
  {
    G *g = D_8004A3D0++;
 g->w0 = 0xD8380002; g->w1 = 0x40; } if (arg0->c == 0) { s = arg0->next; if (s != 0) { do {
        func_800FEE6C(s);
        s = s->next;
      }
      while (s != 0);
    }
  }
}
