#include "common.h"
/* permute.py: 0 words differ (started at 32) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_8019BC34(f32 arg0);
extern s32 D_801CC280;
void func_801FE4A8_ovl8(s32 arg0)
{
  s32 temp_v0;
  s32 temp_v0_2;
  u8 *new_var;
  do
  {
    new_var = D_800E1B50[*D_8004A7C4];
    *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CC280;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_8019BC34(120.0f);
    func_800A9EA4(0x10128);
    temp_v0 = *D_8004A7C4;
    D_800E64D0[temp_v0] = D_800E6A10[*D_8004A7C4] * 6.0f;
  }
  while (0);
  D_800E3750[*D_8004A7C4] = 0.0f;
  temp_v0_2 = *D_8004A7C4;
  D_800E3210[temp_v0_2] = D_800E3750[*D_8004A7C4];
  func_800AFA14();
}

