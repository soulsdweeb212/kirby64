#include "common.h"

typedef struct T { u8 p[0x84]; s32 f84; } T;
typedef struct N { struct N *next; u8 p4[8]; T *f0C; u8 p10[0x1A]; u8 b2A; } N;
typedef struct G { u8 p0[0x3C]; N *f3C; N *f40; u8 p44[0x18]; N *f5C; N *f60; } G;
extern G D_800978E0;
s32 func_8002D640(s32);
void func_80023794(void)
{
  T *t;
  N *p;
  N *q;
  s32 a3;
  a3 = func_8002D640(1);
  if ((p = D_800978E0.f5C) != 0)
  {
    while (p->next != 0)
    {
      if (p->b2A == 1 && (t = p->f0C) != 0)
      {
        t->f84 = 1;
      }
      p = p->next;
    }
    if (p->b2A == 1 && (t = p->f0C) != 0)
    {
      t->f84 = 1;
    }
    p->next = D_800978E0.f3C;
    D_800978E0.f3C = D_800978E0.f5C;
    D_800978E0.f5C = 0;
  }
  if ((q = D_800978E0.f60) != 0)
  {
    while (q->next != 0)
    {
      q = q->next;
    }
    q->next = D_800978E0.f40;
    D_800978E0.f40 = D_800978E0.f60;
    D_800978E0.f60 = 0;
  }
  func_8002D640(a3);
}
