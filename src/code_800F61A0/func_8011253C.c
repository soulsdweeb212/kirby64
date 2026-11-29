#include "common.h"

typedef struct 
{
  u8 pad[0x50];
  f32 f50;
  f32 f54;
  u8 pad2[8];
  f32 pl[2][4];
  f32 f80;
  s32 i84;
} T;
extern T *D_8012D934;
extern f32 D_80128CD8;
s32 func_8011253C(f32 *a)
{
  f32 *p = D_8012D934->pl[D_8012D934->i84];
  f32 x;
  f32 d = (p[2] * (-D_8012D934->f54)) + (p[0] * (-D_8012D934->f50));
  f32 ad;
  f32 q;
  float new_var;
  if (d < 0.0f)
  {
    new_var = -d;
    ad = new_var;
  }
  else
  {
    ad = d;
  }
  if (ad < D_80128CD8)
  {
    return 0;
  }
  q = (-D_8012D934->f80) / d;
  a[1] = ((-D_8012D934->f50) * q) + a[1];
  a[3] = ((-D_8012D934->f54) * q) + a[3];
  return 1;
}
