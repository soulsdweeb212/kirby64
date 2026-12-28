#include "common.h"

extern u16 D_8003E330[];
extern f32 D_80040C7C;
extern f32 D_80040C80;
void func_8001B008(f32 mf[4][4], u16 *perspNorm, f32 fovy, f32 aspect, f32 near, f32 far, f32 scale)
{
  f32 cot;
  u16 sinAngle;
  f32 sinX;
  f32 cosX;
  s32 pad[4];
  fovy *= 0.008726646f;
 do { sinAngle = ((s32) (fovy * 651.8986f)) & 0xFFF; do { sinX = (f32) D_8003E330[sinAngle & 0x7FF]; if (sinAngle & 0x800) { sinX = -sinX; } sinAngle += 0x400; cosX = (f32) D_8003E330[sinAngle & 0x7FF]; if (sinAngle & 0x800) { cosX = -cosX; } } while (0); } while (0);
  cot = cosX / sinX;
  mf[0][0] = (cot / aspect) * scale;
  mf[1][1] = cot * scale;
  mf[2][2] = ((near + far) * scale) / (near - far);
  mf[2][3] = -scale;
  mf[3][2] = (((2.0f * near) * far) * scale) / (near - far);
  mf[3][3] = 0.0f;
  mf[0][1] = 0;
  mf[0][2] = 0;
  mf[0][3] = 0;
  mf[1][0] = 0;
  mf[1][2] = 0;
  mf[1][3] = 0;
  mf[2][0] = 0;
  mf[2][1] = 0;
  mf[3][0] = 0;
  mf[3][1] = 0;
  if (perspNorm != NULL)
  {
    if ((near + far) <= 2.0f)
    {
      *perspNorm = (u16) 0xFFFF;
    }
    else
    {
      *perspNorm = (u16) ((2.0f * 65536.0f) / (near + far));
      if ((*perspNorm) <= 0)
      {
        *perspNorm = (u16) 0x0001;
      }
    }
  }
}
