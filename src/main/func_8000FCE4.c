#include "common.h"

typedef struct N
{
  u8 pad[0x3C];
  struct N *next;
} N;
extern void func_80009628(s32, s32, s32);
extern void func_80009A44(N *, s32);
extern N *func_8000BE90(N *);
void func_8000F448(s32 a);
void func_8000F6EC(s32 a, u8 b, u8 c, u8 d);
void func_8000FCE4(N *a, s32 **g)
{
  N *s2 = a->next;
  s32 new_var;
  if (s2 != NULL)
  {
    do
    {
      if (g != NULL)
      {
        s32 *p = *g;
        if (p != NULL)
        {
          s32 *s0 = p;
          s32 s1 = *p;
          if (s1 != 0)
          {
            do
            {
              func_80009A44(s2, s1);
              new_var = s0[1];
              s1 = new_var;
              s0++;
            }
            while (s1 != 0);
          }
        }
        g++;
      }
      s2 = func_8000BE90(s2);
    }
    while (s2 != NULL);
  }
}

typedef struct R
{
  s32 w[11];
} R;
typedef struct T
{
  u8 pad[0x1C];
  s32 f1C;
  s32 f20;
  s32 f24;
  u8 p28[8];
  s32 f30;
  s32 f34;
  s32 f38;
  u8 p3c[4];
  s32 f40;
  s32 f44;
  s32 f48;
} T;
void func_8000FD78(N *a, R *r);
