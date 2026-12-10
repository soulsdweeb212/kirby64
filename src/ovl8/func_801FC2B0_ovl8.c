#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
s32 func_800A7678(s32, f32 *);
s32 func_800AA018(s32);
s32 func_800AA864(s32, s32);
s32 func_800AFA14();
extern f32 D_8021D998;
void func_801FC2B0_ovl8(s32 arg0)
{
  f32 *new_var;
  int temp_v1;
  new_var = D_800E6690;
  D_800E98E0[*D_8004A7C4] = 0;
  D_800E9C60[*D_8004A7C4] = 0;
  D_800E9E20[*D_8004A7C4] = 0;
  D_800DDFD0[*D_8004A7C4] = 3;
  D_800E6690[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E64D0[temp_v1] = new_var[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_8021D998;
  func_800A7678(0x93, new_var);
  func_800AA018(0x10104);
  func_800AA864(0x10103, 1);
  D_800E9E20[*D_8004A7C4] = 1;
  func_800AFA14();
}

