#include "common.h"

typedef struct {
  s32 a;
  f32 b;
  f32 c;
} S54;
typedef struct {
  f32 x;
  f32 y;
  f32 z;
} V;
extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
extern f32 D_801F4B40;
extern f32 func_8001870C(f32, f32);
extern void func_80019090(V *, s32, f32);
extern void func_8019A900(S54 *);
extern void func_801E88E4(S54 *);
extern f32 func_8019B144();
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void func_801E871C(s32 arg0)
{
  S54 s;
  f32 t;
  f32 u;
  f32 y;
  V v;
  s32 pad[2];

  if (D_800E9E20[*D_8004A7C4] != 0)
  {
    func_8019A900(&s);
    func_801E88E4(&s);
    y = s.b;
    t = func_8001870C(func_8019B144() - D_800E2790[*D_8004A7C4], y);
    v.y = v.z = 0;
    v.x = D_801F4B40;
    func_80019090(&v, 4, t);
    D_800E6690[*D_8004A7C4] = v.x;
    D_800E3750[*D_8004A7C4] = v.y;
    if ((f32) s.a != D_800E6A10[*D_8004A7C4] && ABS(D_800E64D0[*D_8004A7C4]) < 1.0f)
    {
      D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -D_800E64D0[*D_8004A7C4];
      D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -D_800E6690[*D_8004A7C4];
      if (D_800E6850[*D_8004A7C4] < 0.0f)
      {
        D_800E6850[*D_8004A7C4] = -D_800E6850[*D_8004A7C4];
      }
      else
      {
        D_800E6850[*D_8004A7C4] = D_800E6850[*D_8004A7C4];
      }
    }
  }
}
