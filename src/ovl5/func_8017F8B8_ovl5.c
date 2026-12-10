#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E8920[];
void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800FB914(s32);
s32 func_80123170(void);
void func_8017F8B8_ovl5(s32 arg0, s32 arg1, f32 arg2)
{
  s32 sp24;
  s32 temp_v0;
  if (((arg1 == 0) && (arg2 != 0.0f)) && (D_800E8920[*D_8004A7C4] != 0))
  {
    sp24 = func_80123170();
    func_800FB914(2);
    func_800A7678(0x120);
    if (sp24 != (-1))
    {
      temp_v0 = *D_8004A7C4;
      func_800A7F74(5, 1, sp24, ((0, D_800E25D0))[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[temp_v0]);
    }
  }
}

