#include "common.h"

typedef struct 
{
  s32 x;
  s32 y;
} S;
extern S D_8018E1E8[];
extern s32 D_8018E030[];
extern f32 D_800EA6E0[];
f32 func_80161298(s32 a, s32 b);
s32 func_801612D0(s32 a0, s32 a1)
{
  f32 d;
  S s0 = D_8018E1E8[a0];
  S s1 = D_8018E1E8[a1];
  f32 lim = func_80161298(s0.x, s1.x);
  if (D_800EA6E0[D_8018E030[a0]] < D_800EA6E0[D_8018E030[a1]])
  {
    d = -(D_800EA6E0[D_8018E030[a0]] - D_800EA6E0[D_8018E030[a1]]);
    ;
  }
  else
  {
    d = D_800EA6E0[D_8018E030[a0]] - D_800EA6E0[D_8018E030[a1]];
  }
  if (d <= lim)
  {
    return 1;
  }
  return 0;
}
