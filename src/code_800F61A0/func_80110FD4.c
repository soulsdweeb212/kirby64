#include "common.h"

typedef struct 
{
  s32 id;
  u8 p4[4];
  u8 b8;
  u8 b9;
  u8 pa[0xA];
  s32 f14;
  u8 rest[0xC];
} A;
typedef struct 
{
  u8 p[4];
  u16 fl;
  u8 rest[0x22];
} B;
typedef struct 
{
  u8 u0;
  u8 u1;
  u8 u2;
  s8 u3;
  u8 p4[4];
  s32 f8;
  s32 fC;
  f32 x;
  f32 y;
  f32 z;
} R;
extern s32 D_800DD710[];
extern s32 D_800E0D50[];
extern s32 D_8012D0C4;
extern B D_8012D0C8[];
extern s32 D_8012D58C;
extern A D_8012D7B0[];
s32 func_8010FC30();
void func_80111184();
void func_8011145C();
s32 func_80110FD4(R *arg0)
{
  volatile s32 pad1[4];
  s32 i;
  s32 j;
  A *pa;
  B *pb;
  s32 id;
  unsigned int t;
  f32 v[3];
  volatile s32 pad2[2];
  int new_var;
  arg0->u2 = 0;
  arg0->u3 = 0;
  pa = D_8012D7B0;
  for (i = 0; i < D_8012D58C; i++, pa++)
  {
    for (j = 0, pb = D_8012D0C8; j < D_8012D0C4; j++, pb++)
    {
      if (func_8010FC30(pa, pb, v) != 0)
      {
        id = pa->id;
        if (pb->fl & 1)
        {
          return 0;
        }
        arg0->u2 = 0;
        new_var = -1;
        func_80111184(pb, pa, arg0);
        func_8011145C(pb, pa);
        if (arg0->u2 != 0)
        {
          arg0->u0 = pa->b8;
          arg0->u1 = pa->b9;
          if (pa->id)
          {
          }
          arg0->f8 = pa->f14;
          arg0->x = v[0];
          arg0->y = v[1];
          arg0->z = v[2];
          t = D_800E0D50[id];
          if ((t != new_var) && (D_800DD710[t] != (-1)))
          {
            arg0->fC = t;
          }
          else
          {
            arg0->fC = id;
          }
          return 1;
        }
        return 0;
      }
    }

  }

  return 0;
}
