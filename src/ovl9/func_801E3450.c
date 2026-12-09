#include "common.h"

#define ABS(x) ((x) < 0.0f ? -(x) : (x))
extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E6A10[];
extern f32 func_8019DA50();
extern f32 func_8001870C(f32, f32);
f32 func_801E3450(s32 arg0)
{
  f32 a = func_8019DA50();
  f32 r;
  if (D_800E6A10[*D_8004A7C4] == 1.0f)
  {
    a = ABS(a);
  }
  else
  {
    a = -ABS(a);
  }
  r = func_8001870C(a, (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4]);
  if (ABS(r) > 2.1991149187088013) {
    r = (D_800E6A10[*D_8004A7C4] == 1.0f) ? 2.1991149187088013 : -2.1991149187088013;
  } else if (ABS(r) < 0.942477822303772) {
    r = (D_800E6A10[*D_8004A7C4] == 1.0f) ? 0.942477822303772 : -0.942477822303772;
  }
  return r;
}
