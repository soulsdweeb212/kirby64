#include "common.h"

typedef struct M
{
  u8 pad[0x48];
  s32 f48;
  f32 *p4C;
} M;
typedef struct 
{
  s32 w;
} Id;
extern M *func_800A19EC(s32, s32);
extern void func_800B0F28(s32, s32, s32);
extern void func_800B2340(f32 *, s32, s32);
void func_801513F8_ovl4(s32 a0, s32 a1, Id a2)
{
  s32 hi;
  s32 lo;
  M *m;
  f32 v[3];
  s32 new_var;
  if (a1 == 0xD)
  {
    new_var = a2.w;
    lo = 0xFFFF & new_var;
    hi = a2.w >> 16;
    if (lo >= 0)
    {
      m = func_800A19EC(8 * hi, lo);
      if (m != NULL)
      {
        new_var = 0xFFFF;
        if (m->p4C != NULL)
        {
          func_800B2340(v, a0, new_var);
          if (!a2.w)
          {
          }
          m->p4C[1] = v[0];
          m->p4C[2] = v[1];
          m->p4C[3] = v[2];
        }
        else
        {
          m->f48 = a0;
        }
      }
    }
  }
  else
  {
    func_800B0F28(a0, a1, a2.w);
  }
}

