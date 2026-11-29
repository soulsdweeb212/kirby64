#include "common.h"

typedef struct O
{
  u8 pad[0x20];
  f32 a;
  f32 b;
  f32 c;
  f32 d;
  u8 pad2[0x50];
  u32 flags;
} O;
extern O *D_800D79D8[];
extern f32 D_800D5CB0;
void func_800A70C4(u16 arg0, f32 a, f32 b, f32 c, f32 d)
{
  O *new_var3;
  O *o = D_800D79D8[(u16) ((arg0 - 10) >> 1)];
  f32 new_var4;
  f32 new_var2;
  f32 new_var;
  f32 new_var5;
  new_var3 = o;
  new_var = d;
  if (o != 0)
  {
    f32 z = D_800D5CB0;
    if (z != (new_var5 = a))
    {
      new_var3->a = a;
    }
    if (z != (new_var4 = b))
    {
      o->b = new_var4;
    }
    if (z != (c * 1.0f))
    {
      new_var3->c = c;
    }
    if (z != ((0, new_var)))
    {
      new_var2 = new_var;
      o->d = new_var2;
    }
  }
}
