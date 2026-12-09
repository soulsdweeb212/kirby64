#include "common.h"

typedef struct 
{
  s16 r;
  s16 g;
  s16 b;
} Col16;
typedef struct 
{
  u8 pad[8];
  u8 r;
  u8 g;
  u8 b;
} Col8;
extern f32 D_800C4634;
void func_800A7BF4(Col16 *dst, Col8 *src)
{
  f32 r = ((float) D_800C4634) * ((u32) src->r);
  u8 new_var2;
  f32 g = ((D_800C4634 * 1.0f) * 1.0f) * ((u32) src->g);
  f32 b = ((0, D_800C4634)) * ((u32) src->b);
  int new_var;
  new_var = r > 255.0f;
  if (new_var)
  {
    r = 255.0f;
  }
  if (g > 255.0f)
  {
    g = 255.0f;
  }
  if (b > 255.0f)
  {
    b = 255.0f;
  }
  new_var2 = (u8) ((u32) g);
  dst->r = ((u8) ((u32) r)) << 8;
  dst->g = new_var2 << 8;
  dst->b = ((u8) ((u32) b)) << 8;
}
