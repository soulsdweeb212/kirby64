#include "common.h"

f32 func_8000CE18(f32 s, f32 t, f32 p0, f32 p1, f32 m0, f32 m1)
{
  f32 h1;
  f32 h2;
  f32 h3;
  f32 h4;
  f32 t2;
  f32 t3;
  f32 s2;
  t2 = t * t;
  s2 = s * s;
  t3 = (t2 * t) * s2;
  h1 = (2.0f * t3) * s;
  h2 = (3.0f * t2) * s2;
  h3 = t2 * s;
  h4 = t3 - h3;
  return (((((h1 - h2) + 1.0f) * p0) + (p1 * (h2 - h1))) + (m0 * ((h4 - h3) + t))) + (m1 * h4);
}
