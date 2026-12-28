#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_8021BBB0[];
f32 func_8001870C(f32, f32);
f32 func_800F9828(s32, s32);
f32 func_8019B608(s32);
f32 sqrtf(f32);
f32 func_801D650C_ovl8(s32 arg0)
{
  f32 pad1;
  f32 pad2;
  f32 dist;
  f32 angle;
  f32 dx;
  f32 dz;
  f32 dy;
  s32 idx;
  dy = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
  if ((dist = func_800F9828((*D_8004A7C4) ^ 0, 0)) == 9999.0f)
  {
    dx = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    dz = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    dist = sqrtf((dx * dx) + (dz * dz)) * func_8019B608(0);
  }
  angle = func_8001870C(dist, dy);
  while (angle > 3.1415927f)
  {
    angle -= 6.2831855f;
  }

  while (angle < (-3.1415927f))
  {
    angle += 6.2831855f;
  }

  idx = ((angle + 3.1415927f) + 0.3926991f) / 0.7853982f;
  return D_8021BBB0[(idx < 0) ? (-idx) : (idx)];
}

