#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E4C50[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
extern s32 D_801C8880;
extern s32 D_801CBBC0;
extern f32 D_8021D08C;
void func_801E8484_ovl8(s32 arg0)
{
  s32 *temp_a0;
  s32 temp_a1;
  int new_var;
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 0;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8880;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBBC0;
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  func_800B33F4();
  D_800E8920[*D_8004A7C4] = 1;
  temp_v1 = *D_8004A7C4;
  new_var = 0x1021E;
  D_800E4C50[temp_v1] = D_800E6A10[*D_8004A7C4] * D_8021D08C;
  temp_a0 = &D_800E9E20[*D_8004A7C4];
  temp_a1 = *temp_a0;
  if (temp_a1 > 0)
  {
    *temp_a0 = temp_a1 - 1;
  }
  func_800AA018(new_var);
  func_800AA018(0x1021D);
  func_800AF27C();
  D_800DDC50[*D_8004A7C4] = 0;
}

