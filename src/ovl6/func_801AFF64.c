#include "common.h"
/* permute.py: 0 words differ (started at 9) */

extern s32 *D_8004A7C4;
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8AE0[];
extern f32 D_801CE26C;
extern f32 D_801CE270;
void func_801AFF64(s32 arg0)
{
  s32 temp_v1;
  ;
  if (D_800E8AE0[*D_8004A7C4] & 1)
  {
    D_800E3750[*D_8004A7C4] = D_801CE26C;
    D_800E3C90[*D_8004A7C4] = 7.0f;
    return;
  }
  D_800E3750[*D_8004A7C4] = D_801CE270;
  D_800E3C90[*D_8004A7C4] = 14.0f;
}

