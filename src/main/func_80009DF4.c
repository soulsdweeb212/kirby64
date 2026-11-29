#include "common.h"

typedef struct N
{
  struct N *next;
  struct N *parent;
  struct N *sib;
  struct N *prev;
  struct N *child;
  struct N *x14;
  u8 pad18[0x24];
  struct N *x3c;
  u8 pad40[0xC];
  s32 x4c;
  u8 pad50[8];
  s32 x58[5];
  struct N *x6c;
  u8 pad70[0x10];
  struct N *x80;
  u8 pad84[0xC];
  struct N *x90;
} N;
extern void (*D_8004A798)(s32);
void func_800087AC(s32);
void func_80008860(N *);
void func_800088E4(N *);
void func_80008968(N *);
void func_80009DF4(N *a)
{
  N *s0;
  N *s1;
  N *s2;
  s32 i;
  s32 *p;
  while ((s0 = a->child) != NULL)
  {
    func_80009DF4(s0);
  }

  i = 0;
  p = (s32 *) a;
  if (((s32) a->x14) == 1)
  {
    if (a == a->parent->x3c)
    {
      a->parent->x3c = a->sib;
      if (a->parent->x3c == NULL)
      {
        *(((u8 *) a->parent) + 0xF) = 0;
      }
    }
  }
  else
    if (a == a->x14->child)
  {
    a->x14->child = a->sib;
  }
  if (a->prev != NULL)
  {
    a->prev->sib = a->sib;
  }
  if (a->sib != NULL)
  {
    a->sib->prev = a->prev;
  }
  for (; i != 0x14; i += 4)
  {
    if (p[0x58 / 4] != 0)
    {
      func_800087AC(p[0x58 / 4]);
    }
    p++;
  }

  if ((a->x4c != 0) && (D_8004A798 != NULL))
  {
    D_8004A798(a->x4c);
  }
  for (s1 = a->x6c; s1 != NULL; s1 = s0)
  {
    s0 = s1->next;
    func_80008860(s1);
  }

  for (s2 = a->x80; s2 != NULL; s2 = s0)
  {
    for (s1 = s2->x90; s1 != NULL; s1 = s0)
    {
      s0 = s1->next;
 do { } while (0);
      func_80008860(s1);
    }

    s0 = s2->next;
    func_800088E4(s2);
  }

  func_80008968(a);
}
