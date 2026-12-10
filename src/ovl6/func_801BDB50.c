#include "common.h"
/* permute.py: 0 words differ (started at 9) */

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
s32 func_800A8100(s32, s32, s32, s32);
s32 func_800AA018(s32);
s32 func_800AFA14();
extern s32 func_801BDBDC;
void func_801BDB50(void *arg0)
{
  u8 *new_var;
  s32 new_var2;
  u8 *sp1C;
  s32 temp_v0;
  temp_v0 = *D_8004A7C4;
  new_var2 = *D_8004A7C4;
  temp_v0 = new_var2;
  new_var = D_800E1B50[temp_v0];
  D_800DF150[temp_v0] = &func_801BDBDC;
  sp1C = new_var;
  func_800AA018(0x105F0);
  func_800AA018(0x105F1);
  *((s32 *) (((u8 *) sp1C) + 0x34)) = func_800A8100(0, 2, 0x34, *((s32 *) (((u8 *) arg0) + 0x3C)));
  func_800AFA14();
}

