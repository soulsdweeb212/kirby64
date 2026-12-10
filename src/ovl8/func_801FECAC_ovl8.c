#include "common.h"
/* permute.py: 0 words differ (started at 24) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern s32 D_800E9E20[];
s32 func_800AA864(s32, s32);
s32 func_800AFA14();
s32 func_800FB914(s32, u8 *, s32 **, f32 *);
s32 func_801AE940(s32, s32, s32);
extern s32 D_801CC280;
void func_801FECAC_ovl8(s32 arg0)
{
  s32 temp_v0_2;
  u8 *temp_a1;
  int new_var;
  s32 temp_v0;
  temp_v0 = *D_8004A7C4;
  temp_v0_2 = *D_8004A7C4;
  temp_a1 = D_800E1B50[temp_v0];
  D_800E9E20[temp_v0] = 0;
  if (1)
  {
  }
  *((s32 **) (temp_a1 + 0x98)) = &D_801CC280;
  D_800DDFD0[*D_8004A7C4] = 6;
  D_800E3750[*D_8004A7C4] = 0.0f;
  new_var = (D_800E3750 && D_800E3750) && D_800E3750;
  temp_v0_2 = *D_8004A7C4;
  D_800E3210[temp_v0_2] = D_800E3750[*D_8004A7C4];
  if (*D_8004A7C4)
  {
  }
  ;
  func_800FB914(1, temp_a1, &D_8004A7C4, D_800E3750);
  func_801AE940(2, 0x42700000, 0xC1E00000);
  func_800AA864(0x10123, 1);
  D_800E9E20[*D_8004A7C4] = 1;
  if (new_var)
  {
    func_800AFA14();
  }
}

