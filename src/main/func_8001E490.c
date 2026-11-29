#include "common.h"

typedef struct E6
{
  s16 n;
  u8 f;
  u8 pad;
  s32 p4;
  s32 w8;
  s32 off[1];
} E6;
extern void func_8001E510(E6 *, s32, s32);
extern void func_8001E5C8();
typedef struct E4
{
  s16 p0;
  s16 n;
} E4;
void func_8001E450(E4 *h, s32 d);
typedef struct E5
{
  s16 p0;
  s16 n;
  s32 off[1];
} E5;
void func_8001E490(E5 *h, s32 x)
{
  s32 i = 0;
  s32 *s0;
  if (h->n > 0)
  {
    s0 = (s32 *) h;
    do
    {
      s32 a = (long long) (s0[1] + ((s32) h));
      s0[1] = a;
      if (a != 0)
      {
        func_8001E510((E6 *) a, (s32) h, x);
      }
      i++;
      s0++;
    }
    while (i < h->n);
  }
}

typedef struct Hp
{
  u32 start;
  u8 *ptr;
  u32 size;
} Hp;
extern char D_80040CE0[];
extern void func_8002309C(char *);
void *func_8001E3D4(s32 a, s32 b, Hp *h, u32 n, u32 sz);
void func_8001E510(E6 *h, s32 x, s32 y);
