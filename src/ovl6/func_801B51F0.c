#include "common.h"
/* permute.py: 0 words differ (started at 1) */

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern s32 D_800E9720[];
extern f32 D_801CD688[];
s32 func_80018A44(s32);
extern volatile unsigned char D_801CD648;
void func_801B51F0(void)
{
  void *temp_a0;
  s32 temp_v0;
  temp_v0 = func_80018A44(8);
  temp_a0 = (temp_v0 * 8) + (&D_801CD648);
  D_800E3210[*D_8004A7C4] = *((f32 *) (((u8 *) temp_a0) + 0));
  D_800E3750[*D_8004A7C4] = -0.5f;
  D_800E9720[*D_8004A7C4] = *((s32 *) (((u8 *) temp_a0) + 4));
  D_800E64D0[*D_8004A7C4] = D_801CD688[temp_v0];
}

