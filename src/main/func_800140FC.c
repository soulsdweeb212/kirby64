#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
typedef struct Nd {
  char p0[8];
  struct Nd *sib;
  s32 c;
  struct Nd *child;
  s32 t14;
  char p18[0x38];
  u32 dl;
  u8 flags;
} Nd;
typedef struct { u8 p[0x3C]; Nd *n; } A;
extern s32 func_80011180(void *, void *);
extern void func_80013300(void *, void *);
extern f32 D_8004AA94;
void func_800140FC(A *arg0, G **arg1)
{
  s32 sp;
  Nd *n = arg0->n;
  D_8004AA94 = 1.0f;
  if ((n->dl != 0) && (n->flags == 0))
  {
    G *g;
    sp = func_80011180(arg1, n);
    func_80013300(n, arg1);
    g = (*arg1)++;
    g->w0 = 0xDE000000;
    g->w1 = n->dl;
    if ((sp != 0) && ((n->t14 == 1) || (n->sib != 0))) { G *h = (*arg1)++; h->w0 = 0xD8380002; h->w1 = 0x40; }
  }
}
