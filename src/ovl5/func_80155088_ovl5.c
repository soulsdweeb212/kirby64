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
extern void func_8010C274(Dst *, void *);
extern void func_80105238(Dst *, HitBuf *);
extern s32 func_8010DF9C(f32 *);
void func_80155088_ovl5(Dst *arg0)
{
  f32 v[3];
  s32 n;
  s32 i;
  void *a1;
  Src *s;
  a1 = D_800E0490[*D_8004A7C4];
  s = ((Src **) a1)[1];
  arg0->f4 = D_800E25D0[*D_8004A7C4];
  arg0->f8 = D_800E2790[*D_8004A7C4];
  arg0->fC = D_800E2950[*D_8004A7C4];
  if (D_8012BCA0.bits)
  {
  }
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
    arg0->f1C = ((f32 *) s)[4];
    arg0->f20 = ((f32 *) s)[3];
  }
  arg0->f24 = D_800E17D0[*D_8004A7C4];
  D_800E8920[*D_8004A7C4] = 0;
  func_8010C274(arg0, a1);
  arg0->f4 = D_800E25D0[*D_8004A7C4];
  arg0->f8 = D_800E2790[*D_8004A7C4];
  arg0->fC = D_800E2950[*D_8004A7C4];
  func_80105238(arg0, &D_8012BCA0);
  if ((D_8012BCA0.bits >> 19) != 0)
  {
    D_800E8920[*D_8004A7C4] = 1;
  }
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
