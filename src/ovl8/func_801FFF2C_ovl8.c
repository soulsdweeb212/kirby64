#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_8019BC34(f32 arg0);
void func_801FFF2C_ovl8(s32 arg0)
{
  s32 temp_v0;
  D_800E9E20[*D_8004A7C4] = 0;
  D_800DDFD0[*D_8004A7C4] = 2;
  func_8019BC34(80.0f);
  func_800A9EA4(0x1015F);
  func_800A9EA4(0x1015E);
  func_800A9EA4(0x10159);
  func_800A9EA4(0x10158);
  temp_v0 = *D_8004A7C4;
  D_800E64D0[temp_v0] = D_800E6A10[*D_8004A7C4] * 4.0f;
  func_8000B6BC(0x3C);
  D_800E9E20[*D_8004A7C4] = 1;
  func_800AFA14();
}

