#include "common.h"

typedef struct 
{
  u8 pad0[4];
  u8 kind;
} Hit;
typedef struct 
{
  u32 bits;
  u8 pad[0x3C];
  Hit *hits[1];
} HitBuf;
typedef struct 
{
  f32 f0;
  f32 f4;
  f32 f8;
  f32 fC;
  f32 f10;
} Src;
typedef struct 
{
  f32 pad0;
  f32 f4;
  f32 f8;
  f32 fC;
  f32 f10;
  f32 f14;
  f32 f18;
  f32 f1C;
  f32 f20;
  f32 f24;
} Dst;
extern s32 *D_8004A7C4;
extern void *D_800E0490[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
extern u32 D_800E8920[];
extern u32 D_800E8AE0[];
extern HitBuf D_8012BCA0;
extern s32 func_80109E44(Dst *, void *);
extern s32 func_8010B11C(Dst *, void *);
extern void func_80105238(Dst *, HitBuf *, s32);
extern void func_800F8728(s32, f32, f32);
extern s32 func_8010DF9C(f32 *);

void func_801548DC_ovl5(Dst *arg0)
{
  s32 r;
  f32 v[3];
  s32 n;
  s32 i;
  void *a1;
  f32 dx;
  f32 dz;
  Src *s;
  a1 = D_800E0490[*D_8004A7C4];
  s = ((Src **) a1)[1];
  arg0->f4 = D_800E25D0[*D_8004A7C4];
  arg0->f8 = D_800E2790[*D_8004A7C4];
  arg0->fC = D_800E2950[*D_8004A7C4];
  arg0->f10 = s->f0;
  arg0->f14 = s->f4 + s->f0;
  arg0->f18 = ((f32 *) s)[2] + s->f0;
  if (D_800E6A10[*D_8004A7C4] == 1.0f)
  {
    arg0->f1C = ((f32 *) s)[3];
    arg0->f20 = ((f32 *) s)[4];
  }
  else
  {
    if (1)
    {
      arg0->f1C = ((f32 *) s)[4];
    }
    arg0->f20 = ((f32 *) s)[3];
  }
  arg0->f24 = D_800E17D0[*D_8004A7C4];
  if (D_800E8920[*D_8004A7C4] == 0)
  {
    r = func_80109E44(arg0, a1);
  }
  else
  {
    r = func_8010B11C(arg0, a1);
  }
  func_80105238(arg0, &D_8012BCA0, r);
  D_800E8920[*D_8004A7C4] = r;
  dx = arg0->f4 - D_800E25D0[*D_8004A7C4];
  dz = arg0->fC - D_800E2950[*D_8004A7C4];
  if (dx != 0.0f || dz != 0.0f)
  {
    func_800F8728(*D_8004A7C4, dx, dz);
    D_800E25D0[*D_8004A7C4] = arg0->f4;
    D_800E2950[*D_8004A7C4] = arg0->fC;
  }
  D_800E2790[*D_8004A7C4] = arg0->f8;
  v[0] = D_800E25D0[*D_8004A7C4];
  v[1] = D_800E2790[*D_8004A7C4] + s->f0;
  v[2] = D_800E2950[*D_8004A7C4];
  n = func_8010DF9C(v);
  D_800E8AE0[*D_8004A7C4] >>= 1;
  if (n != 0)
  {
    for (i = 0; i < n; i++)
    {
      if (D_8012BCA0.hits[i]->kind == 1)
      {
        D_800E8AE0[*D_8004A7C4] |= 4;
      }
    }

  }
}
