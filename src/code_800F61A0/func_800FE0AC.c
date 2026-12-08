#include "common.h"

typedef union 
{
  struct 
  {
    u32 w0;
    u32 w1;
  } words;
  long long force;
} Gfx;
extern Gfx *D_8004A3D0;
void func_800FE0AC(f32 arg0, f32 arg1)
{
  f32 d = arg1 - arg0;
  float new_var;
  if (d >= 80.0f)
  {
    Gfx *_g = (Gfx *) (D_8004A3D0++);
 _g->words.w0 = 0xFA000000; _g->words.w1 = 0xFF; return;
  }
  if (d < 0.0f)
  {
    d = 0.0f;
  }
  {
    Gfx *_g = (Gfx *) (D_8004A3D0++);
    _g->words.w0 = 0xFA000000;
    new_var = (d / 80.0f) * 255.0f;
    _g->words.w1 = ((s32) new_var) & 0xFF;
  }
}
