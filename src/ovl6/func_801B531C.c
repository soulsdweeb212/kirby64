#include "common.h"
/* permute.py: 0 words differ (started at 15) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800AA864(s32, s32);
void func_800AFA14(void);
void func_801B531C(s32 arg0)
{
  f32 *new_var;
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 2;
  D_800E9C60[*D_8004A7C4] = 1;
  D_800E9E20[*D_8004A7C4] = 0;
  temp_v1 = *D_8004A7C4;
  new_var = D_800E25D0;
  func_800A7F74(3, 2, 0x9D, new_var[*D_8004A7C4], D_800E2790[*D_8004A7C4] - ((0, 20.0f)), D_800E2950[temp_v1]);
  func_800AA864(0x10204, 1);
  D_800E9E20[*D_8004A7C4] = 1;
  func_800AFA14();
}

