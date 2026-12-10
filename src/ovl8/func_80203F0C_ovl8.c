#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern f32 D_8021DA64;
void func_80203F0C_ovl8(s32 arg0)
{
  s32 *new_var;
  s32 temp_v1;
  D_800E3750[*D_8004A7C4] = (temp_v1 = 0.0f);
  temp_v1 = *D_8004A7C4;
  D_800E3210[temp_v1] = D_800E3750[*D_8004A7C4];
  new_var = D_8004A7C4;
  D_800E3C90[*new_var] = D_8021DA64;
  D_800E8920[*D_8004A7C4] = 0;
}

