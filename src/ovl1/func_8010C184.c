#include "common.h"

typedef struct 
{
  u8 p[4];
  f32 f4;
  f32 f8;
  f32 fc;
  f32 f10;
  u8 p2[0x14];
  f32 f28;
  f32 f2c;
  f32 f30;
  u8 p3[0x24];
  s32 f58;
} A;
extern u16 D_8012BCA0;
extern s32 D_8012BCD4;
extern s32 D_8012BCD8;
extern s32 D_8012BCDC;
extern s32 D_8012BD40;
extern s32 D_8012BD44;
void func_80105218(void *);
s32 func_80103930(f32 *, f32 *, s32, s32, void *, void *, void *, void *);
s32 func_8010C184(A *a)
{
  s32 pad;
  f32 sp40[3];
  f32 sp34[3];
  D_8012BD44 = a->f58;
  func_80105218(&D_8012BCA0);
  sp40[0] = a->f28;
  pad = 0x8000;
  sp40[1] = a->f2c;
  sp40[2] = a->f30;
  sp34[0] = a->f4;
  sp34[1] = a->f8 + a->f10;
  sp34[2] = a->fc;
  if (func_80103930(sp40, sp34, 0, 0, &a->f4, &D_8012BCDC, &D_8012BCD8, &D_8012BCD4) != 0)
  {
    a->f8 = a->f8 - a->f10;
    D_8012BCA0 = (D_8012BCA0 & 7) | pad;
  }
  a->f58 = D_8012BD40 ^ 0;
  return 0;
}
