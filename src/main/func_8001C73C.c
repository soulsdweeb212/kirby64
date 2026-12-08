#include "common.h"

f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_8001C73C(f32 mf[4][4], f32 x, f32 y, f32 z)
{
  f32 sx;
  f32 sy;
  f32 sz;
  f32 cx;
  f32 cy;
  f32 cz;
  f32 zero;
  f32 e1;
  f32 cxsz;
  f32 sxsz;
  sx = func_8002D6E0(x);
  cx = func_80035810(x);
  sy = func_8002D6E0(y);
  cy = func_80035810(y);
  sz = func_8002D6E0(z);
  cz = func_80035810(z);
  zero = 0.0f;
  cxsz = cx * sz;
  sxsz = sx * sz;
  mf[0][0] = cz * cy;
  mf[0][1] = (cxsz * cy) + (sx * sy);
  mf[0][2] = (sxsz * cy) - (cx * sy);
  mf[1][0] = -sz;
  mf[1][1] = cx * cz;
  mf[1][2] = sx * cz;
  mf[2][0] = cz * sy;
  mf[2][1] = (cxsz * sy) - (sx * cy);
  mf[2][2] = (sxsz * sy) + (cx * cy);
  mf[0][3] = zero;
  mf[1][3] = zero;
  mf[2][3] = zero;
  mf[3][0] = zero;
  mf[3][1] = zero;
  mf[3][2] = zero;
  mf[3][3] = 1.0f;
}
