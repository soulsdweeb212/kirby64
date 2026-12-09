#include "common.h"

typedef struct { u8 r, g, b, a; } Color;
typedef struct R { u8 pad[0x58]; Color c; } R;
typedef struct Q { u8 pad[0x80]; R *r; } Q;
typedef struct P { u8 pad[0x3C]; Q *q; } P;
typedef struct T { u8 pad[0x84]; u32 col; } T;
typedef struct S { u8 pad[0x3C]; T *t; } S;
extern P *D_8015A66C;
extern S *D_800D799C;
extern void func_80010988(void);
void func_801546D8_ovl4(void)
{
  P *p = D_8015A66C;
  Color *c;
  if (p != NULL)
  {
    c = &p->q->r->c;
    D_800D799C->t->col = (c->r << 24) | (c->g << 16) | (c->b << 8) | 0xFF;
  }
  func_80010988();
}
