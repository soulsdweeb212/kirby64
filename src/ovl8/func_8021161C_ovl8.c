#include "common.h"
/* permute.py: 0 words differ (started at 6) */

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
extern f32 D_800E6A10[];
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
extern s32 D_8021DCB0;
void func_8021161C_ovl8(s32 arg0)
{
  s32 sp1C;
  f32 temp_fv0;
  f32 *new_var;
  s32 temp_a1;
  sp1C = func_800AEC08(0x17, 0x1E, 0x50);
  if ((sp1C >= 0x3C) || (sp1C == (-1)))
  {
    sp1C = sp1C;
    func_800A4270(&D_8021DCB0, sp1C);
    func_800B1900(sp1C & 0xFFFF, sp1C);
    return;
  }
  D_800DDC50[sp1C] = D_800DDC50[*D_8004A7C4];
  D_800E76C0[sp1C] = 0xFF;
  D_800E7730[sp1C] = D_800E7730[*D_8004A7C4];
  D_800E77A0[sp1C] = D_800E77A0[*D_8004A7C4];
  D_800E7880[sp1C] = (u8) arg0;
  temp_a1 = D_800E5F90[*D_8004A7C4];
  D_800E6150[sp1C] = temp_a1;
  D_800E5F90[sp1C] = temp_a1;
  temp_fv0 = D_800E6BD0[*D_8004A7C4];
  D_800E6D90[sp1C] = temp_fv0;
  D_800E6BD0[sp1C] = temp_fv0;
  D_800E6A10[sp1C] = D_800E6A10[*D_8004A7C4];
  new_var = D_800E2B10;
  D_800E25D0[sp1C] = D_800E25D0[*D_8004A7C4];
  D_800E2B10[sp1C] = new_var[*D_8004A7C4];
  D_800E2790[sp1C] = D_800E2790[*D_8004A7C4];
  D_800E2CD0[sp1C] = D_800E2CD0[*D_8004A7C4];
  D_800E2950[sp1C] = D_800E2950[*D_8004A7C4];
  D_800E2E90[sp1C] = D_800E2E90[*D_8004A7C4];
  D_800E98E0[sp1C] = 1;
  D_800E4390[sp1C] = D_800E4390[*D_8004A7C4];
}

