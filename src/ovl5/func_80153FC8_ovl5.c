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
    u8 pad4[0x1C];
    HitObj *p20;
    u8 pad24[8];
    HitObj *p2C;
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
    u8 pad80[0xEC - 0x80];
    s32 uEC;
    s32 uF0;
    u8 padF4[0xFC - 0xF4];
    s32 uFC;
    u8 pad100[4];
    u16 u104;
    u16 u106;
    u8 pad108[4];
    u16 u10C;
    u16 u10E;
    u8 pad110[0x140 - 0x110];
    s32 u140;
} State;
extern s32 *D_8004A7C4;
extern void *D_800E0490[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
extern HitBuf D_8012BCA0;
extern State D_8012E7C0;
extern s32 D_8012E900;
extern Dst D_8012E968;
extern void func_8010BFAC(Dst *, void *);
extern void func_80105238(Dst *, HitBuf *);
extern s32 func_801128A4(Dst *);
extern void func_800F8728(s32, f32, f32);
extern void func_8011D40C(void);
extern s32 func_8010DC24(HitObj *);

s32 func_80153FC8_ovl5(void)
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
  func_8010BFAC(&D_8012E968, a1);
  func_80105238(&D_8012E968, &D_8012BCA0);
  r = func_801128A4(&D_8012E968);
  dx = D_8012E968.f4 - D_800E25D0[*D_8004A7C4];
  dz = D_8012E968.fC - D_800E2950[*D_8004A7C4];
  if (dx != 0.0f || dz != 0.0f)
  {
    func_800F8728(*D_8004A7C4, dx, dz);
    D_800E25D0[*D_8004A7C4] = D_8012E968.f4;
    D_800E2950[*D_8004A7C4] = D_8012E968.fC;
  }
  if (r != 0)
  {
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
  D_8012E7C0.uEC = D_8012BCA0.flags & 7;
  D_8012E7C0.uF0 = D_8012BCA0.flags & 0x38;
  D_8012E7C0.uFC = D_8012E7C0.uEC | D_8012E7C0.uF0;
  if ((hit = D_8012BCA0.p20) != NULL && D_8012E7C0.uEC)
  {
    D_8012E7C0.u104 = hit->u12;
    D_8012E7C0.u10C = hit->uE;
  }
  else
  {
    D_8012E7C0.u104 = 0;
    D_8012E7C0.u10C = 0;
  }
  if ((hit = D_8012BCA0.p2C) != NULL && D_8012E7C0.uF0)
  {
    D_8012E7C0.u106 = hit->u12;
    D_8012E7C0.u10E = hit->uE;
  }
  else
  {
    D_8012E7C0.u106 = 0;
    D_8012E7C0.u10E = 0;
  }
  if (D_8012E7C0.uEC && (r = func_8010DC24(D_8012BCA0.p20)) != 0)
  {
    D_8012E900 = r | 0x40000;
  }
  else if (D_8012E7C0.uF0 != 0 && (r = func_8010DC24(D_8012BCA0.p2C)) != 0)
  {
    D_8012E900 = r | 0x80000;
  }
  else if (D_8012E7C0.u5 != 0x16)
  {
    D_8012E7C0.u140 = 0;
  }
  return D_8012E7C0.uFC;
}
