#include "common.h"

extern f32 D_800BE8F0[];
extern f32 D_800D5C60;
f32 func_800A5C60(f32 arg0)
{
  s32 new_var2;
  s32 *new_var;
  f32 s;
  f32 c;
  s32 v;
  s32 w;
  s32 y;
  s32 *new_var4;
  s32 new_var3;
  w = 0xFFF;
  y = ((s32) (arg0 * D_800D5C60)) & w;
  v = (u16) y;
  if (v & 0x400)
  {
    s = D_800BE8F0[0x3FF - (v & 0x3FF)];
  }
  else
  {
    s = D_800BE8F0[v & 0x3FF];
  }
  if (v & 0x800)
  {
    s = -s;
  }
 new_var4 = &v; do { new_var = new_var4; v = (w = (u16) (((*new_var) + 0x400) & w)); new_var2 = *new_var; new_var3 = new_var2; if (new_var2 & 0x400) { c = D_800BE8F0[0x3FF - (w & 0x3FF)]; } else { c = D_800BE8F0[new_var2 & 0x3FF]; } if (new_var3 & 0x800) { c = -c; } goto dummy_label_349506; } while (0); dummy_label_349506: ;
  return s / c;
}
