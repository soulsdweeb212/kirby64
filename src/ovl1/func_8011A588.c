#include "common.h"

s32 func_800AECC0(f32);
s32 func_800AED20(f32);
s32 func_8011E270();
f32 func_8011E2A0();
extern f32 D_800D6B10;
void func_8011A588(s32 arg0)
{
  f32 temp_fv0;
  f32 sp1C;
 do { if (func_8011E270() != 0) { temp_fv0 = func_8011E2A0(); if (temp_fv0 != 0.0f) { sp1C = temp_fv0; func_800AECC0((D_800D6B10 * temp_fv0) * 5.0f); func_800AED20((D_800D6B10 * temp_fv0) * 5.0f); return; } func_800AECC0(0.0f); func_800AED20(0.0f); } } while (0);
}
