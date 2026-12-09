#include "common.h"

typedef struct 
{
  u32 w0;
  u32 w1;
} G;
typedef struct 
{
  s16 a;
  s16 x;
  s16 y;
  s16 d;
  s16 e;
  s16 z;
  s16 f;
  s16 g;
} V;
extern G *D_8004A3D0;
void func_800FDAB8(V *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
  V *v;
  f32 new_var2;
  G *g;
  f32 a3 = arg3;
  f32 a4 = arg4;
  s32 t1;
  s32 t5;
  s32 t2;
  s32 t3;
  s32 t4;
  s32 t6;
  float new_var;
  arg0 += 4;
  v = arg0;
  arg0 += 3;
  t1 = arg2;
  t2 = ((-40.0f) * a4) + 20.0f;
  ;
  v[0].x = t1;
  v[1].x = t1;
  v[0].y = t2;
  new_var2 = arg1;
  v[1].y = t2;
  if (1 != 0)
  {
    v[0].z = 4032.0f * a4;
    v[1].z = 4032.0f * a4;
    t4 = new_var2;
    new_var = ((-40.0f) * a3) + 20.0f;
    t5 = new_var;
    t6 = 4032.0f * a3;
    v[2].x = t4;
    v[2].y = t5;
    v[2].z = t6;
    arg0->x = t4;
    arg0->y = t5;
    arg0->z = t6;
    g = D_8004A3D0++;
  }
 g->w0 = 0x01004008, g->w1 = (u32) v; g = D_8004A3D0++;
  g->w0 = 0x06040602, g->w1 = 0x402;
}
