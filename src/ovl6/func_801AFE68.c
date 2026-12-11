#include "common.h"
/* permute.py: 0 words differ (started at 28) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
void func_800AFA14(void);
extern s32 D_801CD360;
extern f32 D_801CE264;
extern f32 D_801CE268;
void func_801AFE68(s32 arg0)
{
  u8 *new_var;
  s32 temp_v0;
  s32 temp_v0_2;
  temp_v0 = *D_8004A7C4;
  new_var = D_800E1B50[*D_8004A7C4];
  D_800DDFD0[temp_v0] = 3;
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CD360;
  D_800E8920[*D_8004A7C4] = 0;
  ;
  if (D_800E8AE0[*D_8004A7C4] & 1)
  {
    D_800E3750[*D_8004A7C4] = D_801CE264;
    D_800E3C90[*D_8004A7C4] = 7.0f;
  }
  else
  {
    D_800E3750[*D_8004A7C4] = D_801CE268;
    D_800E3C90[*D_8004A7C4] = 14.0f;
  }
  func_800AFA14();
}

