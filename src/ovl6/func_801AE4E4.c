#include "common.h"
/* permute.py: 0 words differ (started at 5) */

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern f32 D_801CE1E8;
void func_801AE4E4(s32 arg0)
{
  s32 new_var;
  f32 *temp_v1;
  s32 temp_v0;
  temp_v0 = *D_8004A7C4;
  new_var = *D_8004A7C4;
  ;
  temp_v0 = new_var;
  *(&D_800E41D0[temp_v0]) -= D_801CE1E8 * D_800E6A10[temp_v0];
}

