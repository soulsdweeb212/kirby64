#include "common.h"
/* permute.py: 0 words differ (started at 1) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
s32 func_8019ADB4(f32 arg0, s32 arg1);
void func_8019AF00(f32 arg0);
extern f32 D_8021DB54;
extern s32 func_8020989C_ovl8;
void func_80209FE4_ovl8(s32 arg0)
{
  s32 *new_var;
  s32 sp20;
  s32 *temp_v0;
  s32 temp_v1;
  new_var = &func_8020989C_ovl8;
  temp_v0 = &D_800E9AA0[*D_8004A7C4];
  temp_v1 = *temp_v0;
  if (temp_v1 != 0)
  {
    *temp_v0 = temp_v1 - 1;
    func_8019AF00(4.0f);
    return;
  }
  if (func_8019ADB4(D_8021DB54, (s32) (&sp20)) != 0)
  {
    func_8019AF00(4.0f);
    return;
  }
  D_800DDC50[*D_8004A7C4] = 2;
  func_800B1EC8(D_800DE510[*D_8004A7C4], new_var);
}

