#include "common.h"
/* permute.py: 0 words differ (started at 43) */

extern s32 *D_8004A7C4;
extern s32 D_800EA1A0[];
extern s32 D_801E5B78[];
s32 func_80018A44(s32);
void func_800A7678(s32);
s32 func_801DDC18_ovl12(s32, s32, s32 *);
void func_801DDADC_ovl12(s32 arg0, s32 arg1, f32 arg2)
{
  s32 *temp_v1;
  s32 *temp_v1_2;
  s32 *new_var2;
  s32 *temp_v1_3;
  s32 temp_a0;
  s32 new_var;
  s32 temp_v0;
  if ((arg1 == 0) && (((s32) arg2) == 1))
  {
    temp_v0 = func_80018A44(3);
    temp_v1 = &D_800EA1A0[*D_8004A7C4];
    temp_a0 = *temp_v1;
    if (temp_v0 == temp_a0)
    {
      *temp_v1 = temp_a0 + 3;
    }
    else
      if (D_801E5B78[temp_a0] == D_801E5B78[temp_v0])
    {
      ;
      new_var = func_80018A44(2);
      *(&D_800EA1A0[*D_8004A7C4]) = ((*(&D_800EA1A0[*D_8004A7C4])) + new_var) + 1;
      if (1)
      {
        new_var2 = D_8004A7C4;
        temp_v1_3 = &D_800EA1A0[*new_var2];
      }
      *temp_v1_3 = ((s32) (*temp_v1_3)) % 3;
    }
    else
    {
      *temp_v1 = temp_v0;
    }
    func_800A7678(0x188);
    func_801DDC18_ovl12(D_801E5B78[D_800EA1A0[*D_8004A7C4]], 0, D_800EA1A0);
  }
}

