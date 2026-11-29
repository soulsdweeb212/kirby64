#include "common.h"

typedef struct N
{
  u8 p[0x14];
  struct N *f14;
  u8 p18[0x18];
  f32 f30;
  f32 f34;
  f32 f38;
} N;
typedef struct 
{
  s32 f0;
  u8 p[0x38];
  N *f3C;
} G;
extern void func_8001BBAC(f32 *, f32, f32, f32);
extern void func_80030C10(f32 *);
extern void func_800340D0(f32 *, f32 *, f32 *);
extern f32 func_8001870C(f32, f32);
extern f32 func_8001880C(f32);
extern void func_800A4598(f32 *);
extern G *D_8004A7C4;
extern f32 D_800D67D4;
extern f32 D_800D67D8;
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
void func_800B26D8(f32 *arg0, N *arg1, s32 arg2)
{
  f32 m[16];
  f32 x;
  f32 c;
  if (arg2 == 0xFFFF)
  {
    arg2 = D_8004A7C4->f0;
  }
  if (arg1 == 0)
  {
    arg1 = D_8004A7C4->f3C;
  }
  func_80030C10(m);
  do
  {
    f32 t[14];
    if (arg1->f14 != ((N *) 1))
    {
      if (((arg1->f30 != 0.0f) || (arg1->f34 != 0.0f)) || (arg1->f38 != 0.0f))
      {
        func_8001BBAC(t, arg1->f30, arg1->f34, arg1->f38);
        func_800340D0(m, t, m);
      }
    }
    else
      if (((D_800E4010[arg2] != 0.0f) || (D_800E41D0[arg2] != 0.0f)) || (D_800E4390[arg2] != 0.0f))
    {
      func_8001BBAC(t, D_800E4010[arg2], D_800E41D0[arg2], D_800E4390[arg2]);
      func_800340D0(m, t, m);
    }
    arg1 = arg1->f14;
  }
  while (arg1 != ((N *) 1));
  x = func_8001880C(-m[2]);
  c = D_800D67D4;
  arg0[1] = x;
  if ((x == c) || (D_800D67D8 == arg0[1]))
  {
    if (c == arg0[1])
    {
      arg0[0] = func_8001870C(m[4], m[5]);
    }
    else
    {
      arg0[0] = func_8001870C(-m[4], m[5]);
    }
    arg0[2] = 0.0f;
  }
  else
  {
    arg0[0] = func_8001870C(m[6], m[10]);
    arg0[2] = func_8001870C(m[1], m[0]);
  }
  func_800A4598(arg0);
}
