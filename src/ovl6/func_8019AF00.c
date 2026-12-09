#include "common.h"

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))
extern s32 *D_8004A7C4;
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_8019AF00(f32 arg0)
{
  f32 v;
  f32 *new_var;
  f32 c;
  float new_var2;
  v = func_8002D6E0(D_800EB320[*D_8004A7C4]) * arg0;
  c = func_80035810(D_800EB320[*D_8004A7C4]);
  new_var2 = c * arg0;
  D_800E6690[*D_8004A7C4] = v * 0.5f;
  new_var = D_800EB160;
  D_800E6850[*D_8004A7C4] = ABSF(ABSF(v));
  v = new_var2;
  D_800E3750[*D_8004A7C4] = new_var[*D_8004A7C4] + (v * 0.5f);
  D_800E3C90[*D_8004A7C4] = ABSF(ABSF(v) + ABSF(D_800EB160[*D_8004A7C4]));
}
