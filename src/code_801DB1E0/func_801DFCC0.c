#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern void func_8000B6BC(s32);
extern s32 func_800AF230(void);
extern void func_800AF27C(void);
s32 func_801DFCC0(void)
{
  f32 start;
  s32 done;
 start = D_800E9020[*D_8004A7C4]; if (start != 0.0f) { do { D_800E9020[*D_8004A7C4] += (D_800E6A10[*D_8004A7C4] == 1.0f) ? 0.31415927f : -0.31415927f;
      if (start > 0.0f) { done = D_800E9020[*D_8004A7C4] <= 0.0f; } else { done = D_800E9020[*D_8004A7C4] >= 0.0f; }
      if (done)
      {
        D_800E9020[*D_8004A7C4] = 0.0f;
        start = D_800E9020[*D_8004A7C4];
      }
      func_8000B6BC(1);
      if (func_800AF230() != 0)
      {
        return 0;
      }
    }
    while (start != 0.0f);
  }
  func_800AF27C();
  return 1;
}
