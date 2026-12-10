#include "common.h"
/* permute.py: 0 words differ (started at 21) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_8019BC34(f32 arg0);
extern s32 D_801CC1A8;
void func_801FCD84_ovl8(s32 arg0)
{
  u8 *new_var2;
  float new_var;
  s32 temp_v1;
  new_var2 = (u8 *) D_800E1B50[*D_8004A7C4];
  *((s32 **) (new_var2 + 0x98)) = &D_801CC1A8;
  new_var = 1.5f;
  func_8019BC34(80.0f);
  D_800DDFD0[*D_8004A7C4] = 0;
  temp_v1 = *D_8004A7C4;
  D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 5.0f;
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E6850[*D_8004A7C4] = 5.0f;
  func_800AECC0(D_800D6B10 * new_var);
  func_800AED20(D_800D6B10 * new_var);
  func_800A9EA4(0x1011A);
  func_800A9EA4(0x1011B);
  func_800AFA14();
}

