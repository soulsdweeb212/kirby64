#include "common.h"
/* permute.py: 0 words differ (started at 38) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
extern s32 D_801CC1F0;
void func_801FD5C0_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v1;
  s32 temp_v1_2;
  new_var = D_800E1B50[*D_8004A7C4];
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CC1F0;
  D_800E9E20[*D_8004A7C4] = 0;
  D_800E3750[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  D_800DDFD0[*D_8004A7C4] = 1;
  func_800AECC0(2.0f * D_800D6B10);
  func_800AED20(2.0f * D_800D6B10);
  func_800A9EA4(0x10128);
  func_8000B6BC(0xA);
  ;
  D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 6.0f;
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  func_8000B6BC(7);
  D_800E9E20[*D_8004A7C4] = 1;
  func_800AFA14();
}

