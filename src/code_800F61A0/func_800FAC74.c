#include "common.h"

typedef struct 
{
  s32 unk0[6];
  f32 f18;
  f32 f1C;
  f32 f20;
  f32 f24;
  f32 f28;
  f32 f2C;
  s32 unk30[3];
} Cam;
typedef struct 
{
  u8 pad0[0x1E];
  u8 u1E;
  u8 u1F;
  u8 pad20[0x5C - 0x20];
  f32 f5C;
} CamCfg;
typedef struct 
{
  u8 pad0[0x3C];
  u8 *f3C;
} S800D799C;
extern u16 D_80048F20;
extern s32 D_800BE4F8;
extern S800D799C *D_800D799C;
extern f32 D_80128814;
extern s32 D_801292E0;
extern f32 D_801293AC;
extern f32 D_801293B4;
extern f32 D_801293BC;
extern s32 D_801293C0;
extern f32 D_801293C4;
extern f32 D_801293CC;
extern s32 D_801293D4;
extern s32 D_801293D8;
f32 func_8001870C(f32, f32);
void func_80018DEC(f32 *, f32 *, f32 *);
void func_800191F8(f32 *, void *, f32);
f32 func_800FB814(f32, f32, s32);
void func_800FAC74(Cam *arg0, CamCfg *arg1, Cam *arg2)
{
  u8 *obj;
  s32 dir;
  f32 acc;
  f32 lim;
  f32 deg;
  f32 angle;
  f32 rad;
  f32 v[3];
  f32 unused[3];
  obj = D_800D799C->f3C;
  if (D_80128814 == ((f32) D_801292E0))
  {
    *arg0 = *arg2;
  }
  dir = 0;
  if (D_80048F20 & 0x100)
  {
    dir = 1;
  }
  if (D_80048F20 & 0x200)
  {
    dir--;
  }
  if (D_800BE4F8 == 1)
  {
    if ((dir != 0) && (arg1->u1E != 0))
    {
      acc = D_801293C4;
      if (dir > 0)
      {
        if (D_801293BC < 0.0f)
        {
          acc *= D_801293CC;
        }
        D_801293BC += acc;
        if (D_801293B4 <= D_801293BC)
        {
          D_801293BC = D_801293B4;
        }
      }
      else
      {
        if (D_801293BC > 0.0f)
        {
          acc *= D_801293CC;
        }
        D_801293BC -= acc;
        if (D_801293BC <= (-D_801293B4))
        {
          D_801293BC = -D_801293B4;
        }
      }
      D_801293AC += D_801293BC;
    }
    else
      if (D_801293AC > 0.0f)
    {
      D_801293BC -= D_801293C4;
      if (D_801293BC <= (-1.0f))
      {
        D_801293BC = -1.0f;
      }
      D_801293AC += D_801293BC;
      if (D_801293AC <= 0.0f)
      {
        D_801293AC = 0.0f;
        D_801293BC = 0.0f;
      }
    }
    else
      if (D_801293AC < 0.0f)
    {
      D_801293BC += D_801293C4;
      if (1.0f <= D_801293BC)
      {
        D_801293BC = 1.0f;
      }
      D_801293AC += D_801293BC;
      if (0.0f <= D_801293AC)
      {
        D_801293AC = 0.0f;
        D_801293BC = 0.0f;
      }
    }
    else
    {
      D_801293AC = 0.0f;
      D_801293BC = 0.0f;
    }
  }
  if (arg1->f5C <= D_801293AC)
  {
    D_801293AC = arg1->f5C;
  }
  if (D_801293AC <= (-arg1->f5C))
  {
 D_801293AC = -arg1->f5C; } func_80018DEC(v, &arg2->f18, &arg2->f24); deg = (func_8001870C(v[2], -v[0]) / 3.1415927f) * 180.0f; angle = deg; if (deg < 0.0f) { angle = deg + 360.0f;
  }
  angle += 90.0f;
  if (360.0f <= angle)
  {
    angle -= 360.0f;
  }
  v[1] = 0.0f;
  v[2] = 0.0f;
  v[0] = -D_801293AC;
  func_800191F8(v, obj + 0x54, (angle * 3.1415927f) / 180.0f);
  arg0->f24 = arg2->f24;
  arg0->f2C = arg2->f2C;
  arg0->f18 = arg2->f18 - v[0];
  arg0->f20 = arg2->f20 - v[2];
  if (arg1->u1F != 0)
  {
    D_801293D8 = 0;
    arg0->f28 = func_800FB814(arg0->f28, arg2->f28, D_801293C0);
    arg0->f1C = func_800FB814(arg0->f1C, arg2->f1C, D_801293C0);
  }
  else
    if (D_801293D8 != 0)
  {
    arg0->f28 = arg2->f28;
    arg0->f1C = arg2->f1C;
  }
  else
  {
    arg0->f28 = func_800FB814(arg0->f28, arg2->f28, D_801293D4);
    arg0->f1C = func_800FB814(arg0->f1C, arg2->f1C, D_801293D4);
    if (arg0->f28 == arg2->f28)
    {
      D_801293D8++;
    }
  }
}
