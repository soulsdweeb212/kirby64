#include "common.h"

extern void func_80022A58(s32, s32);
extern void *func_80034CF0(void);
extern void func_80026060(s32, void *, s32);
void func_80022B88(s32 a, s32 b, s32 c, s32 d);
typedef struct Nd
{
  u8 p0[4];
  s32 id;
  u8 p8[4];
  struct Nd *next;
  u8 p10[2];
  u16 fl;
} Nd;
Nd *func_800229CC(void)
{
  Nd *n = func_80034CF0();
  s32 v;
  if (n->id != (-1))
  {
    do
    {
      ;
      if (((n->id > 0) && (n->id < 0xFF)) && (n->fl & 3))
      {
        return n;
      }
      n = n->next;
    }
    while (n->id != (-1));
  }
  return NULL;
}

typedef struct M1
{
  s16 t;
  u8 a;
  u8 b;
} M1;
void func_800232B0(s32 a, s32 b, s32 c);
typedef struct M2
{
  s16 t;
  s32 w;
  u8 a;
  u8 b;
  u8 c;
} M2;
void func_80023300(s32 a, s32 b, s32 c);
