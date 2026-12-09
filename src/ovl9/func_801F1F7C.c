#include "common.h"

typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
} V3;
extern void func_801F1E48(V3 *);
extern s32 func_801F1D60(V3, s32, f32);
V3 func_801F1F7C(s32 arg1)
{
  float new_var;
  float new_var3;
  int new_var5;
  V3 v;
  f32 f = 60.0f;
  s32 n = 0;
  int new_var4;
  V3 *new_var2;
  new_var4 = 0x32;
  new_var5 = 0x96;
  do
  {
    n++;
    new_var2 = &v;
    if (((n == new_var4) || (n == 0x64)) || (n == (new_var5 ^ 0)))
    {
      new_var = 5.0f;
      new_var3 = new_var;
      f -= new_var3;
    }
    do
    {
    }
    while (0);
    func_801F1E48(new_var2);
  }
  while (func_801F1D60(v, arg1, f) != 0);
  return v;
}
