#include "common.h"

typedef struct { char p[0x10]; f32 f10; f32 f14; f32 f18; f32 f1C; f32 f20; f32 f24; } In;
typedef struct { char p[0xC]; f32 fC; f32 f10; } Q;
typedef struct { f32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24; } G;
extern G func_8012BD00;
extern f32 D_80128AC8;
extern f32 D_80128ACC;
extern f32 func_80035810(f32);
extern f32 func_8002D6E0(f32);
void func_8010C608(In *arg0)
{
  f32 c;
  f32 k;
  f32 s;
  Q *q = (Q *) (&arg0->f10);
  f32 x;
  f32 y;
  if (arg0->f1C < 0.0f)
  {
 c = D_80128AC8; if (1) { x = q->fC - (k = c); } } else {
    c = (k = D_80128ACC);
    x = q->fC + c;
  }
  if (q->f10 < 0.0f)
  {
    y = q->f10 - k;
  }
  else
  {
    y = q->f10 + k;
  }
  s = func_80035810(arg0->f24);
  c = func_8002D6E0(arg0->f24);
  func_8012BD00.f4 = x * c;
  func_8012BD00.f8 = x * s;
  func_8012BD00.fC = y * c;
  func_8012BD00.f10 = y * s;
  if (q->fC > 0.0f)
  {
    func_8012BD00.f14 = c;
    func_8012BD00.f18 = s;
  }
  else
  {
    func_8012BD00.f14 = -c;
    func_8012BD00.f18 = -s;
  }
  func_8012BD00.f1C = -func_8012BD00.f14;
  func_8012BD00.f20 = -func_8012BD00.f18;
}
