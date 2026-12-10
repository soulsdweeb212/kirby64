#include "common.h"
/* permute.py: 0 words differ (started at 28) */

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_8021D070;
void func_801E794C_ovl8(s32 arg0)
{
  s32 temp_v1;
  void *temp_a0;
  D_800E3750[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E3210[temp_v1] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_8021D070;
  *((f32 *) (((u8 *) (*((void **) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 4)))) + 0x38)) = 0.0f;
  temp_a0 = *((void **) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 4));
  *((f32 *) (((u8 *) temp_a0) + 0x30)) = (f32) (*((f32 *) (((u8 *) temp_a0) + 0x38)));
}

