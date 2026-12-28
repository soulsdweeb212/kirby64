#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
void func_800B2340(f32 *, s32, s32);
void func_800F8E6C(s32 *);
s32 func_800F98EC(s32 arg0, f32 arg1);
void func_80161EC0_ovl5(s32 arg0, f32 arg1, f32 arg2)
{
  f32 vec[3];
  s32 idx;
  if (arg0 != 0)
  {
    func_800B2340(vec, arg0, D_800E0D50[*D_8004A7C4]);
  }
  else
  {
    vec[1] = D_800E2790[D_800E0D50[*D_8004A7C4]];
  }
  D_800E25D0[*D_8004A7C4] = 0.0f;
  D_800E2790[*D_8004A7C4] = vec[1] + arg2;
  D_800E2950[*D_8004A7C4] = 0.0f;
  idx = *D_8004A7C4;
  if (D_800E6A10[idx] == (-1.0f))
  {
    arg1 = -arg1;
  }
  if (arg1 != 0)
  {
    func_800F98EC(idx & 0xFFFFFFFFFFFFFFFFu, arg1);
  }
  func_800F8E6C(D_8004A7C4);
}

