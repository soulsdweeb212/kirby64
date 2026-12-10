#include "common.h"
/* permute.py: 0 words differ (started at 8) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern u8 D_800E78F0[];
extern s32 D_800E8AE0[];
extern s32 D_800E8E60[];
s32 func_800A4270(s32 *);
s32 func_800AEC08(s32, s32, s32);
s32 func_800B1900(s32);
extern s32 D_801CE160;
extern s32 D_801CE17C;
s32 func_801AC9D0(s32 arg0, s32 arg1)
{
  s32 new_var;
  s32 sp1C;
  f32 temp_fv0;
  s32 temp_a1;
  s32 temp_v0;
  temp_v0 = func_800AEC08(0x1A, 0xE, 0x1E);
  new_var = temp_v0;
  if (new_var == (-1))
  {
    func_800A4270(&D_801CE160);
    return 0;
  }
  new_var = new_var;
  if (new_var >= 0x1E)
  {
    sp1C = new_var;
    func_800A4270(&D_801CE17C);
    func_800B1900(new_var & 0xFFFF);
    return 0;
  }
  D_800DDC50[new_var] = arg0;
  D_800E76C0[new_var] = 0xFF;
  D_800E7730[new_var] = (unsigned long long) 4;
  D_800E77A0[new_var] = arg0 & 0xFF;
  D_800E7880[new_var] = (u8) arg1;
  D_800E78F0[new_var] = D_800E78F0[*D_8004A7C4];
  D_800E6150[new_var] = (temp_a1 = D_800E5F90[*D_8004A7C4]);
  D_800E5F90[new_var] = temp_a1;
  temp_fv0 = D_800E6BD0[*D_8004A7C4];
  D_800E6D90[new_var] = temp_fv0;
  D_800E6BD0[new_var] = temp_fv0;
  D_800E6A10[new_var] = D_800E6A10[*D_8004A7C4];
  D_800E25D0[new_var] = D_800E25D0[*D_8004A7C4];
  D_800E2B10[new_var] = D_800E2B10[*D_8004A7C4];
  D_800E2790[new_var] = D_800E2790[*D_8004A7C4];
  D_800E2CD0[new_var] = D_800E2CD0[*D_8004A7C4];
  D_800E2950[new_var] = D_800E2950[*D_8004A7C4];
  D_800E2E90[new_var] = D_800E2E90[*D_8004A7C4];
  D_800E8E60[new_var] = 0;
  D_800E8AE0[new_var] = D_800E8AE0[*D_8004A7C4];
  return new_var;
}

