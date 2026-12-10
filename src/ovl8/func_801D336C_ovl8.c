#include "common.h"
/* permute.py: 0 words differ (started at 30) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
void func_800AECC0(f32);
void func_800AED20(f32);
void func_801D336C_ovl8(s32 arg0)
{
  float new_var;
  s32 temp_v0;
  ;
  new_var = 2.0f;
  if (D_800E8AE0[*D_8004A7C4] & 1)
  {
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * new_var;
    func_800AECC0(D_800D6B10 * 0.5f);
    func_800AED20(D_800D6B10 * 0.5f);
  }
}

