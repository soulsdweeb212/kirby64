#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
s32 func_800AA018(s32, u8 *, s32 **);
s32 func_800AFA14();
extern s32 D_801CCF94;
void func_80218EC4_ovl8(s32 arg0)
{
  s32 temp_v1;
  s32 new_var;
  u8 *temp_a1;
  new_var = *D_8004A7C4;
  temp_v1 = *D_8004A7C4;
  temp_a1 = D_800E1B50[temp_v1];
  D_800DDFD0[temp_v1] = 2;
  *((s32 **) (((u8 *) temp_a1) - -0x98)) = &D_801CCF94;
  D_800E64D0[*D_8004A7C4] = 0.0f;
  D_800E3210[*D_8004A7C4] = 0.0f;
  D_800E3750[*D_8004A7C4] = -1.0f;
  D_800E3C90[*D_8004A7C4] = 10.0f;
  func_800AA018(0x100AB, temp_a1, &D_8004A7C4);
  func_800AFA14();
}

