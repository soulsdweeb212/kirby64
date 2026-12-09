#include "common.h"
/* permute.py: 1 words differ (started at 2) */

f32 func_8002D6E0(f32);
f32 func_80035810(f32);
extern f32 D_80040C84;
void func_8001B28C(f32 mf[4][4], u16 *perspNorm, f32 fovy, f32 aspect, f32 near, f32 far, f32 scale)
{
  f32 cot;
  f32 t;
  s32 i;
  f32 c;
  s32 j;
  fovy *= D_80040C84;
  t = fovy / 2;
  c = func_80035810(t);
  cot = c / func_8002D6E0(t);
  t = near + far;
  mf[0][0] = (cot / aspect) * scale;
  mf[1][1] = cot * scale;
  mf[2][2] = (t * scale) / (near - far);
  mf[2][3] = -scale;
  mf[3][2] = (((2.0f * near) * far) * scale) / (near - far);
  mf[0][1] = 0.0f;
  mf[0][2] = 0.0f;
  mf[0][3] = 0.0f;
  mf[1][0] = 0.0f;
  mf[1][2] = 0.0f;
  mf[1][3] = 0.0f;
  mf[2][0] = 0.0f;
  mf[2][1] = 0.0f;
  mf[3][0] = 0.0f;
  mf[3][1] = 0.0f;
  mf[3][3] = 0;
  if (perspNorm != NULL)
  {
    if (t <= 2.0f)
    {
      *perspNorm = 0xFFFF;
    }
    else
    {
      *perspNorm = 131072.0f / t;
      if ((*perspNorm) <= 0)
      {
        *perspNorm = 1;
      }
    }
  }
}

