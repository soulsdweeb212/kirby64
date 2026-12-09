#include "common.h"

typedef struct 
{
  u8 pad[0x58];
  f32 f58;
  f32 f5c;
  f32 pl[2][4];
  f32 f80;
  s32 i84;
} T;
extern T *D_8012D934;
extern f32 D_80128CDC;
s32 func_801126A4(f32 *a)
{
  f32 *p = D_8012D934->pl[D_8012D934->i84 - 0];
  f32 x;
  f32 d = (p[2] * (-D_8012D934->f5c)) + (p[0] * (-D_8012D934->f58));
  f32 ad;
  f32 q;
  if (d < 0.0f)
  {
    ad = -d;
  }
  else
  {
    ad = d;
  }
  if (ad < D_80128CDC)
  {
 return 0; }
  q = (-D_8012D934->f80) / d;
  a[1] = ((-D_8012D934->f58) * q) + a[1];
  a[3] = ((-D_8012D934->f5c) * q) + a[3];
  return 2;
}
