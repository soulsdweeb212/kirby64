#include "common.h"
/* permute.py: 1 words differ (started at 14) */

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern f32 D_801CE470;
extern f32 D_801CE474;
extern f32 D_801CE478;
extern f32 D_801CE47C;
extern f32 D_801CE480;
void func_801BB8EC(void)
{
  f32 new_var;
  f32 temp_fv0;
  void *temp_v0;
  void *temp_v0_2;
  temp_v0 = *((void **) (((u8 *) (*((void **) (((u8 *) D_800DE350[*D_8004A7C4]) + 0x3C)))) + 0x10));
  new_var = *((f32 *) (((u8 *) temp_v0) + 0x30));
  if (1)
  {
    temp_fv0 = new_var;
    if ((D_801CE470 < temp_fv0) || (temp_fv0 < D_801CE474))
    {
      *((f32 *) (((u8 *) temp_v0) + 0x30)) = (f32) (temp_fv0 + D_801CE478);
      *((f32 *) (((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) D_800DE350[*D_8004A7C4]) + 0x3C)))) + 0x10)))) + 0x34)) = 0.0f;
      return;
    }
    *((f32 *) (((u8 *) temp_v0) + 0x30)) = (f32) D_801CE47C;
  }
  temp_v0_2 = *((void **) (((u8 *) (*((void **) (((u8 *) D_800DE350[*D_8004A7C4]) + 0x3C)))) + 0x10));
  *((f32 *) (((u8 *) temp_v0_2) + 0x34)) = (f32) ((*((f32 *) (((u8 *) temp_v0_2) + 0x34))) + D_801CE480);
}

