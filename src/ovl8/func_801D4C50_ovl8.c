#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
s32 func_800B3234(f32, f32, f32);
s32 func_8019D8A0(u16);
f32 sqrtf(f32, f32);
extern f32 D_8021CEA4;
void func_801D4C50_ovl8(void)
{
  f32 temp_fa1;
  f32 temp_fv0;
  f32 temp_fv1;
  s32 temp_v0_2;
  s32 temp_v0;
  s32 temp_v0_3;
  ;
  if (func_800B3234(D_800E25D0[*((s32 *) (((u8 *) D_8004A7C4) + 0))], D_800E2790[*((s32 *) (((u8 *) D_8004A7C4) + 0))], D_800E2950[*((s32 *) (((u8 *) D_8004A7C4) + 0))]) != 0)
  {
    temp_v0_2 = *((s32 *) (((u8 *) D_8004A7C4) + 0));
    if (func_800B3234(D_800EA8A0[*((s32 *) (((u8 *) D_8004A7C4) + 0))], D_800EAA60[*((s32 *) (((u8 *) D_8004A7C4) + 0))], D_800EAC20[temp_v0_2]) != 0)
    {
      func_8019D8A0(*((u16 *) (((u8 *) D_8004A7C4) + 2)));
      return;
    }
  }
  temp_v0_2 = *((s32 *) (((u8 *) D_8004A7C4) + 0));
  temp_v0_3 = *((s32 *) (((u8 *) D_8004A7C4) + 0));
  temp_fv0 = D_800E25D0[temp_v0_3] - D_800EA8A0[temp_v0_3];
  temp_fv1 = D_800E2790[temp_v0_3] - D_800EAA60[temp_v0_3];
  temp_fa1 = D_800E2950[temp_v0_3] - D_800EAC20[temp_v0_3];
  if (D_8021CEA4 < sqrtf(((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1)) + (temp_fa1 * temp_fa1), temp_fa1))
  {
    func_8019D8A0(*((u16 *) (((u8 *) D_8004A7C4) + 2)));
  }
}

