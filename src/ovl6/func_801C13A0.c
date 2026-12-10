#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
s32 func_800AFA14(u8 *, s32 **);
extern s32 D_801CD18C;
extern f32 D_801CE6A0;
void func_801C13A0(s32 arg0)
{
  s32 new_var3;
  s32 temp_v1;
  s32 **new_var;
  u8 *temp_a0;
  u8 **new_var2;
  new_var3 = *D_8004A7C4;
  new_var2 = D_800E1B50;
  temp_v1 = *D_8004A7C4;
  temp_v1 = new_var3;
  temp_a0 = new_var2[temp_v1];
  D_800DDFD0[temp_v1] = 3;
  new_var = (s32 **) (((u8 *) temp_a0) + 0x98);
  *new_var = &D_801CD18C;
  D_800E8920[*D_8004A7C4] = 0;
  D_800EA6E0[*D_8004A7C4] = 0.0f;
  D_800E3750[*D_8004A7C4] = D_801CE6A0;
  D_800E3C90[*D_8004A7C4] = 12.0f;
  func_800AFA14(temp_a0, &D_8004A7C4);
}

