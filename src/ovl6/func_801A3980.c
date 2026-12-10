#include "common.h"
/* permute.py: 0 words differ (started at 3) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
void func_800B1BF0(s32 arg0, s32 arg1);
void func_801A3980(s32 arg0)
{
  u8 *temp_v1;
  u8 *sp1C;
  unsigned int temp_a1;
  temp_a1 = *D_8004A7C4;
  temp_v1 = D_800E1B50[temp_a1];
  sp1C = temp_v1;
  func_800B1BF0(0, temp_a1);
  D_800E25D0[*D_8004A7C4] = *((f32 *) (((u8 *) temp_v1) + 0x4C));
  D_800E2790[*D_8004A7C4] = *((f32 *) (((u8 *) temp_v1) + 0x50));
  D_800E2950[*D_8004A7C4] = *((f32 *) (((u8 *) temp_v1) + 0x54));
}

