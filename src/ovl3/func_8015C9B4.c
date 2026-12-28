#include "common.h"

typedef struct S
{
  u8 pad[0x1C];
  f32 f1c;
  f32 f20;
  f32 f24;
  f32 f28;
  f32 f2c;
  f32 f30;
  u8 pad2[0x3C - 0x34];
  f32 f3c;
  f32 f40;
  f32 f44;
  f32 f48;
  f32 f4c;
  f32 f50;
  f32 f54;
  f32 f58;
  f32 f5c;
} S;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3;
extern void func_8001B008(f32 [4][4], f32 *, f32, f32, f32, f32, f32);
extern void lookAtF(f32 [4][4], f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_8015C884(f32 [4][4], f32 [4][4], f32 [4][4]);
void func_8015C9B4(S *arg0, V3 *arg1, f32 *arg2, f32 *arg3)
{
  f32 mtx[4][4];
  f32 proj[4][4];
  f32 look[4][4];
  f32 pad[2];
  f32 v;
  f32 x;
  f32 y;
  f32 w;
  f32 *new_var;
  func_8001B008(proj, &arg0->f1c, arg0->f20, arg0->f24, arg0->f28, arg0->f2c, arg0->f30);
  lookAtF(look, arg0->f3c, arg0->f40, arg0->f44, arg0->f48, arg0->f4c, arg0->f50, arg0->f54, arg0->f58, arg0->f5c);
  func_8015C884(look, proj, mtx);
  x = (((mtx[0][0] * arg1->x) + (mtx[1][0] * arg1->y)) + (mtx[2][0] * arg1->z)) + mtx[3][0];
  y = (((mtx[0][1] * arg1->x) + (mtx[1][1] * arg1->y)) + (mtx[2][1] * arg1->z)) + mtx[3][1];
  w = (((mtx[0][3] * arg1->x) + (mtx[1][3] * arg1->y)) + (mtx[2][3] * arg1->z)) + mtx[3][3];
  v = w;
  if (((w < 0.0f) ? (-w) : (w)) < 0.1f)
  {
 do { v = (w < .0f) ? (-0.1f) : (0.1f); } while (0);
  }
  v = 1.0f / v;
  *arg2 = x * v;
  new_var = arg3;
  *new_var = y * v;
}
