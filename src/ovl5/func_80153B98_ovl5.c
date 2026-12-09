#include "common.h"

typedef struct {
    u8 pad0[0xE];
    u16 uE;
    u8 pad10[2];
    u16 u12;
} HitObj;
typedef struct {
    u32 flags : 13;
    u32 rest : 19;
    u8 pad4[4];
    HitObj *p8;
    u8 padC[8];
    HitObj *p14;
} HitBuf;
typedef struct {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
} Src;
typedef struct {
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
typedef struct {
    u8 pad0[5];
    u8 u5;
    u8 pad6[0x34 - 6];
    s32 u34;
    u8 pad38[0x7C - 0x38];
    f32 u7C;
    u8 pad80[0xE4 - 0x80];
    s32 uE4;
    s32 uE8;
    u8 padEC[0xF8 - 0xEC];
    s32 uF8;
    u8 padFC[4];
    u16 u100;
    u16 u102;
    u8 pad104[4];
    u16 u108;
    u16 u10A;
    u8 pad10C[0x140 - 0x10C];
    s32 u140;
} State;
extern s32 *D_8004A7C4;
extern void *D_800E0490[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
extern u32 D_800E8920[];
extern HitBuf D_8012BCA0;
extern State D_8012E7C0;
extern s32 D_8012E900;
extern Dst D_8012E968;
extern void func_8010BBD4(Dst *, void *);
extern void func_80105238(Dst *, HitBuf *);
extern s32 func_801128A4(Dst *);
extern void func_800F8728(s32, f32, f32);
extern void func_8011D40C(void);
extern s32 func_8010DC24(HitObj *);
extern void func_801530BC_ovl5(s32);

s32 func_80153B98_ovl5(void)
{
  s32 r;
  Src *s;
  void *a1;
  f32 dx;
  f32 dz;
  HitObj *hit;
  a1 = D_800E0490[*D_8004A7C4];
  s = ((Src **) a1)[1];
  D_8012E968.f4 = D_800E25D0[*D_8004A7C4];
  D_8012E968.f8 = D_800E2790[*D_8004A7C4];
  D_8012E968.fC = D_800E2950[*D_8004A7C4];
  D_8012E968.f10 = s->f0;
  D_8012E968.f14 = s->f4 + s->f0;
  D_8012E968.f18 = ((f32 *) s)[2] + s->f0;
  if (D_800E6A10[*D_8004A7C4] == 1.0f)
  {
    D_8012E968.f1C = ((f32 *) s)[3];
    D_8012E968.f20 = ((f32 *) s)[4];
  }
  else
  {
    D_8012E968.f1C = ((f32 *) s)[4];
    D_8012E968.f20 = ((f32 *) s)[3];
  }
  if (D_8012E7C0.u34 & 1)
  {
    D_8012E968.f24 = D_8012E7C0.u7C;
  }
  else
  {
    D_8012E968.f24 = D_800E17D0[*D_8004A7C4];
  }
  func_8010BBD4(&D_8012E968, a1);
  func_80105238(&D_8012E968, &D_8012BCA0);
  if ((r = func_801128A4(&D_8012E968)) != 0)
  {
    dx = D_8012E968.f4 - D_800E25D0[*D_8004A7C4];
    dz = D_8012E968.fC - D_800E2950[*D_8004A7C4];
    if (dx != 0.0f || dz != 0.0f)
    {
      func_800F8728(*D_8004A7C4, dx, dz);
      D_800E25D0[*D_8004A7C4] = D_8012E968.f4;
      D_800E2950[*D_8004A7C4] = D_8012E968.fC;
    }
    if (r & 1)
    {
      D_8012BCA0.flags |= 7;
    }
    if (r & 2)
    {
      D_8012BCA0.flags |= 0x38;
    }
    if (r & 4)
    {
      D_8012BCA0.flags |= 0x1C0;
    }
    if (r & 8)
    {
      func_8011D40C();
    }
  }
  D_800E2790[*D_8004A7C4] = D_8012E968.f8;
  D_8012E7C0.uE4 = D_8012BCA0.flags & 0x1C0;
  D_8012E7C0.uE8 = D_8012BCA0.flags & 0xE00;
  D_8012E7C0.uF8 = D_8012E7C0.uE4 | D_8012E7C0.uE8;
  if (D_8012E7C0.uE8)
  {
    D_800E8920[*D_8004A7C4] = 1;
  }
  if ((hit = D_8012BCA0.p14) != NULL && D_8012E7C0.uE4)
  {
    D_8012E7C0.u100 = hit->u12;
    D_8012E7C0.u108 = hit->uE;
  }
  else
  {
    D_8012E7C0.u100 = 0;
    D_8012E7C0.u108 = 0;
  }
  if ((hit = D_8012BCA0.p8) != NULL && D_8012E7C0.uE8)
  {
    D_8012E7C0.u102 = hit->u12;
    D_8012E7C0.u10A = hit->uE;
  }
  else
  {
    D_8012E7C0.u102 = 0;
    D_8012E7C0.u10A = 0;
  }
  if (D_8012E7C0.uE4 && (r = func_8010DC24(D_8012BCA0.p14)) != 0)
  {
    D_8012E900 = r | 0x10000;
  }
  else if (D_8012E7C0.uE8 != 0 && (r = func_8010DC24(D_8012BCA0.p8)) != 0)
  {
    D_8012E900 = r | 0x20000;
  }
  else if (D_8012E7C0.u5 != 0x16)
  {
    D_8012E7C0.u140 = 0;
  }
  func_801530BC_ovl5(((s32 *) a1)[1]);
  return D_8012E7C0.uF8;
}
