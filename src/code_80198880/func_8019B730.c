#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

s32 func_8019B730(f32 arg0)
{
  f32 dz = D_800E2950[0] - D_800E2950[*D_8004A7C4];
  f32 dx = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
  f32 dy = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
  return (((dz * dz) + ((dx * dx) + (dy * dy))) < arg0) ? 1 : 0;
}
