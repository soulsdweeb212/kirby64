#include "common.h"
/* permute.py: 3 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern f32 D_800E4390[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
s32 func_800A4270(s32 *, s32);
s32 func_800AEC08(s32, s32, s32);
s32 func_800B1900(s32, s32);
extern s32 D_8021DAF0;
void func_8020FD34_ovl8(void)
{
  s32 temp_v0;
  s32 sp1C;
  f32 *new_var2;
  f32 temp_fv0;
  s32 temp_a1;
  s32 new_var;
  temp_v0 = func_800AEC08(0x17, 0x1E, 0x50);
  if ((temp_v0 >= 0x3C) || (temp_v0 == (-1)))
  {
    sp1C = temp_v0;
    func_800A4270(&D_8021DAF0, temp_v0);
    func_800B1900(temp_v0 & 0xFFFF, temp_v0);
    return;
  }
  D_800DDC50[temp_v0] = D_800DDC50[*D_8004A7C4];
  D_800E76C0[temp_v0] = 0xFF;
  D_800E7730[temp_v0] = D_800E7730[*D_8004A7C4];
  D_800E77A0[temp_v0] = D_800E77A0[*D_8004A7C4];
  D_800E7880[temp_v0] = 1;
  new_var = temp_v0;
  temp_a1 = D_800E5F90[*D_8004A7C4];
  D_800E6150[temp_v0] = temp_a1;
  D_800E5F90[temp_v0] = temp_a1;
  temp_fv0 = D_800E6BD0[*D_8004A7C4];
  D_800E6D90[temp_v0] = temp_fv0;
  D_800E6BD0[temp_v0] = temp_fv0;
  new_var2 = D_800E2790;
  D_800E25D0[temp_v0] = D_800E25D0[*D_8004A7C4];
  D_800E2B10[temp_v0] = D_800E2B10[*D_8004A7C4];
  D_800E2790[temp_v0] = new_var2[*D_8004A7C4];
  D_800E2CD0[temp_v0] = D_800E2CD0[*D_8004A7C4];
  D_800E2950[temp_v0] = D_800E2950[*D_8004A7C4];
  D_800E2E90[temp_v0] = D_800E2E90[*D_8004A7C4];
  D_800E98E0[temp_v0] = 1;
  D_800E4390[temp_v0] = D_800E4390[*D_8004A7C4];
}

