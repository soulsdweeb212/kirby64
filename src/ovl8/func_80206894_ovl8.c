#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800EA8A0[];
s32 func_802052E8_ovl8();
s32 func_80206820_ovl8();
s32 func_8020705C_ovl8();
void func_80206894_ovl8(void)
{
  s32 new_var;
  s32 temp_v0;
  f32 *new_var2;
 temp_v0 = *D_8004A7C4; new_var = temp_v0;
 do { } while (0);
  temp_v0 = new_var;
  if (((new_var2 = D_800E3210)[new_var] < 0.0f) && (D_800E2790[new_var] <= D_800EA8A0[temp_v0]))
  {
    func_8020705C_ovl8();
  }
  func_802052E8_ovl8();
  func_80206820_ovl8();
}
