#include "common.h"
/* permute.py: 0 words differ (started at 33) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern u16 D_800E77A0[];
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800FD570(s32, s32, f32, f32, f32);
void func_801A239C(void)
{
  s32 temp_v1_2;
  s8 temp_v1;
  int temp_a0;
  u8 *temp_v0;
  temp_v0 = D_800E1B50[*D_8004A7C4];
  temp_v1 = *((s8 *) (((u8 *) temp_v0) + 0x39));
  if ((temp_v1 != (-1)) && ((*((s8 *) (((u8 *) temp_v0) + 0x39)) = (s8) (temp_v1 - 1), (*((s8 *) (((u8 *) temp_v0) + 0x39))) == 0)))
  {
    *((s8 *) (((u8 *) temp_v0) + 0x39)) = 0x1E;
    temp_v1_2 = *D_8004A7C4;
    temp_a0 = D_800E77A0[temp_v1_2];
    if ((((s32) temp_a0) >= 0x4E) && (((s32) temp_a0) < 0x5D))
    {
      func_800FD570(0, 3, 0.0f, 0.0f, 0.0f);
      return;
    }
    func_800A7F74(3, 2, 0x3F, D_800E25D0[temp_v1_2], D_800E2790[temp_v1_2], D_800E2950[temp_v1_2]);
  }
}

